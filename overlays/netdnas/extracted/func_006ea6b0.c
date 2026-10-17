void func_006ea6b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 + -2;                                               // 0x006ea6b0: daddiu $a0, $a0, -2
    v0 = ((unsigned)a0 < (unsigned)0x31) ? 1 : 0;               // 0x006ea6b4: sltiu $v0, $a0, 0x31
    if (v0 == 0) goto label_0x6ea718;                           // 0x006ea6b8: beqz $v0, 0x6ea718
    v1 = 0x75 << 16;                                            // 0x006ea6bc: lui $v1, 0x75
    v0 = (int64_t)a0 << 0x20;                                   // 0x006ea6c0: dsll32 $v0, $a0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006ea6c4: dsra32 $v0, $v0, 0
    v1 = 0x0074da80;  // v1 + -0x2580                           // 0x006ea6c8: addiu $v1, $v1, -0x2580
    v0 = v0 << 2;                                               // 0x006ea6cc: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x006ea6d0: addu $v0, $v0, $v1
    a0 = *(int32_t*)(v0);                                       // 0x006ea6d4: lw $a0, 0($v0)
    /* indirect jump via a0 (switch / jump table) */            // 0x006ea6d8: jr $a0
    /* nop */                                                   // 0x006ea6dc: nop 
label_0x6ea6e0:
    return;                                                     // 0x006ea6e0: jr $ra
    v0 = 0x30;                                                  // 0x006ea6e4: addiu $v0, $zero, 0x30
label_0x6ea6e8:
    return;                                                     // 0x006ea6e8: jr $ra
    v0 = 0x2a;                                                  // 0x006ea6ec: addiu $v0, $zero, 0x2a
label_0x6ea6f0:
    return;                                                     // 0x006ea6f0: jr $ra
    v0 = 0x33;                                                  // 0x006ea6f4: addiu $v0, $zero, 0x33
label_0x6ea6f8:
    return;                                                     // 0x006ea6f8: jr $ra
    v0 = 0x2d;                                                  // 0x006ea6fc: addiu $v0, $zero, 0x2d
label_0x6ea700:
    return;                                                     // 0x006ea700: jr $ra
    v0 = 0x2c;                                                  // 0x006ea704: addiu $v0, $zero, 0x2c
label_0x6ea708:
    return;                                                     // 0x006ea708: jr $ra
    v0 = 0x50;                                                  // 0x006ea70c: addiu $v0, $zero, 0x50
label_0x6ea710:
    return;                                                     // 0x006ea710: jr $ra
    v0 = 0x28;                                                  // 0x006ea714: addiu $v0, $zero, 0x28
label_0x6ea718:
    return;                                                     // 0x006ea718: jr $ra
    v0 = 0x2e;                                                  // 0x006ea71c: addiu $v0, $zero, 0x2e
}