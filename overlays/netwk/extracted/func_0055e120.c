void func_0055e120() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0055e120: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0055e124: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055e128: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055e12c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0055e130: move $s2, $a0
    s1 = a1;                                                    // 0x0055e134: move $s1, $a1
    a0 = 0x67 << 16;                                            // 0x0055e138: lui $a0, 0x67
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e13c: addiu $a0, $a0, 0x2260
    a1 = 0x60;                                                  // 0x0055e140: addiu $a1, $zero, 0x60
    func_00558650();  // 558650                                 // 0x0055e144: jal 0x558650
    *(vec128_t*)(sp) = s0;                                      // 0x0055e148: sq $s0, 0($sp)
    a0 = 0x67 << 16;                                            // 0x0055e14c: lui $a0, 0x67
    s0 = v0 & 0xffff;                                           // 0x0055e150: andi $s0, $v0, 0xffff
    a1 = s2;                                                    // 0x0055e154: move $a1, $s2
    func_00558850();  // 558850                                 // 0x0055e158: jal 0x558850
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e15c: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055e160: lui $a0, 0x67
    a1 = s1;                                                    // 0x0055e164: move $a1, $s1
    func_00558820();  // 558820                                 // 0x0055e168: jal 0x558820
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e16c: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055e170: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x0055e174: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e178: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055e17c: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x0055e180: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e184: addiu $a0, $a0, 0x2260
    v0 = s0;                                                    // 0x0055e188: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0055e18c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055e190: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055e194: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055e198: lq $s0, 0($sp)
    return;                                                     // 0x0055e19c: jr $ra
    sp = sp + 0x40;                                             // 0x0055e1a0: addiu $sp, $sp, 0x40
}