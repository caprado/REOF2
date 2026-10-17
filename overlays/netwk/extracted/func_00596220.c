void func_00596220() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x5e << 16;                                            // 0x00596220: lui $v0, 0x5e
    a1 = a0 & 0xffff;                                           // 0x00596224: andi $a1, $a0, 0xffff
    v1 = a0 & 0xff;                                             // 0x00596228: andi $v1, $a0, 0xff
    v0 = 0x005e5ad0;  // v0 + 0x5ad0                            // 0x0059622c: addiu $v0, $v0, 0x5ad0
    a0 = v1 << 1;                                               // 0x00596230: sll $a0, $v1, 1
    v0 = v0 + a0;                                               // 0x00596234: addu $v0, $v0, $a0
    v1 = 0x2500;                                                // 0x00596238: addiu $v1, $zero, 0x2500
    v0 = *(uint16_t*)(v0);                                      // 0x0059623c: lhu $v0, 0($v0)
    a0 = v0 & 0xff00;                                           // 0x00596240: andi $a0, $v0, 0xff00
    if (a0 != v1) goto label_0x596260;                          // 0x00596244: bne $a0, $v1, 0x596260
    v1 = a1 & 0x100;                                            // 0x00596248: andi $v1, $a1, 0x100
    if (v1 != 0) goto label_0x596260;                           // 0x0059624c: bnez $v1, 0x596260
    /* nop */                                                   // 0x00596250: nop 
    v0 = v0 & 0xff;                                             // 0x00596254: andi $v0, $v0, 0xff
    v0 = v0 | 0x2400;                                           // 0x00596258: ori $v0, $v0, 0x2400
    v0 = v0 & 0xffff;                                           // 0x0059625c: andi $v0, $v0, 0xffff
label_0x596260:
    return;                                                     // 0x00596260: jr $ra
}