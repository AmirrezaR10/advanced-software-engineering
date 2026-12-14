
from flask import Flask, request
import requests

app = Flask(__name__)

@app.route("/calculate", methods=["GET"])
def calculate():

    a = request.args.get("a")
    b = request.args.get("b")

    response = requests.get(
        "http://localhost:8080/add",
        params={
            "a": a,
            "b": b
        }
    )

    return "Result from C++ Service: " + response.text


if __name__ == "__main__":
    app.run(host="localhost", port=5000)
