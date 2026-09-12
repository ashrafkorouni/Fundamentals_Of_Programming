using System;
using System.Collections.Generic;
using System.ComponentModel;
using System.Data;
using System.Drawing;
using System.Linq;
using System.Text;
using System.Threading.Tasks;
using System.Windows.Forms;

namespace Drawing
{
    public partial class Form1 : Form
    {
        public Form1()
        {
            InitializeComponent();
        }

        private void Form1_Paint(object sender, PaintEventArgs e)
        {
            Color Color = Color.FromArgb(250, 0, 0, 0);

            Pen Pen = new Pen(Color);
            Pen.Width = 10;

            Pen.StartCap = System.Drawing.Drawing2D.LineCap.Round;
            Pen.EndCap = System.Drawing.Drawing2D.LineCap.Round;

            e.Graphics.DrawLine(Pen, 100, 400, 300, 200);
            e.Graphics.DrawEllipse(Pen, 100, 100, 100, 100);
            e.Graphics.DrawRectangle(Pen, 100, 100, 100, 200);
            e.Graphics.DrawPie(Pen, 100, 100, 100, 200,50,60);
            

        }
    }
}
