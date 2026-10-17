void func_0017e0f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0017e0f8: addiu $sp, $sp, -0x30
    a1 = 0x23 << 16;                                            // 0x0017e0fc: lui $a1, 0x23
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0017e100: sd $s1, 0x18($sp)
    s1 = a2;                                                    // 0x0017e104: move $s1, $a2
    a1 = 0x00229d80;  // a1 + -0x6280                           // 0x0017e108: addiu $a1, $a1, -0x6280
    a2 = 8;                                                     // 0x0017e10c: addiu $a2, $zero, 8
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0017e110: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0017e114: sd $ra, 0x20($sp)
    func_0010b2a0();  // 10b2a0                                 // 0x0017e118: jal 0x10b2a0
    s0 = a0;                                                    // 0x0017e11c: move $s0, $a0
    a1 = 0x23 << 16;                                            // 0x0017e120: lui $a1, 0x23
    a0 = sp;                                                    // 0x0017e124: move $a0, $sp
    a2 = 5;                                                     // 0x0017e128: addiu $a2, $zero, 5
    func_0010a4d8();  // 10a4d8                                 // 0x0017e12c: jal 0x10a4d8
    a1 = 0x00229d90;  // a1 + -0x6270                           // 0x0017e130: addiu $a1, $a1, -0x6270
    a0 = s0;                                                    // 0x0017e134: move $a0, $s0
    a1 = sp;                                                    // 0x0017e138: move $a1, $sp
    func_0010a860();  // 10a860                                 // 0x0017e13c: jal 0x10a860
    s0 = s0 + 0x10;                                             // 0x0017e140: addiu $s0, $s0, 0x10
    a1 = 0x23 << 16;                                            // 0x0017e144: lui $a1, 0x23
    a2 = 2;                                                     // 0x0017e148: addiu $a2, $zero, 2
    a0 = s0;                                                    // 0x0017e14c: move $a0, $s0
    func_0010b2a0();  // 10b2a0                                 // 0x0017e150: jal 0x10b2a0
    a1 = 0x00229d98;  // a1 + -0x6268                           // 0x0017e154: addiu $a1, $a1, -0x6268
    a0 = s0;                                                    // 0x0017e158: move $a0, $s0
    func_0017e188();  // 17e188                                 // 0x0017e15c: jal 0x17e188
    a1 = s1;                                                    // 0x0017e160: move $a1, $s1
    a1 = 0x23 << 16;                                            // 0x0017e164: lui $a1, 0x23
    a0 = s0;                                                    // 0x0017e168: move $a0, $s0
    func_0010a860();  // 10a860                                 // 0x0017e16c: jal 0x10a860
    a1 = 0x00229da0;  // a1 + -0x6260                           // 0x0017e170: addiu $a1, $a1, -0x6260
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0017e174: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0017e178: ld $s1, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0017e17c: ld $ra, 0x20($sp)
    return;                                                     // 0x0017e180: jr $ra
    sp = sp + 0x30;                                             // 0x0017e184: addiu $sp, $sp, 0x30
}