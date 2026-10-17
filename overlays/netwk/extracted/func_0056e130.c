void func_0056e130() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0056e130: addiu $sp, $sp, -0x10
    at = 6 << 16;                                               // 0x0056e134: lui $at, 6
    *(uint64_t*)(sp) = ra;                                      // 0x0056e138: sd $ra, 0($sp)
    v0 = 2;                                                     // 0x0056e13c: addiu $v0, $zero, 2
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056e140: lw $a0, -0x5d98($gp)
    at = a0 + at;                                               // 0x0056e144: addu $at, $a0, $at
    v1 = *(uint8_t*)((at) + 0xdcc);                             // 0x0056e148: lbu $v1, 0xdcc($at)
    at = 6 << 16;                                               // 0x0056e14c: lui $at, 6
    v1 = v1 + 1;                                                // 0x0056e150: addiu $v1, $v1, 1
    at = a0 + at;                                               // 0x0056e154: addu $at, $a0, $at
    *(uint8_t*)((at) + 0xdcc) = v1;                             // 0x0056e158: sb $v1, 0xdcc($at)
    v1 = v1 & 0xff;                                             // 0x0056e15c: andi $v1, $v1, 0xff
    if (v1 == v0) goto label_0x56e18c;                          // 0x0056e160: beq $v1, $v0, 0x56e18c
    /* nop */                                                   // 0x0056e164: nop 
    func_0056d500();  // 56d500                                 // 0x0056e168: jal 0x56d500
    /* nop */                                                   // 0x0056e16c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0056e170: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0056e174: dsra32 $v1, $v1, 0x18
    v0 = 1;                                                     // 0x0056e178: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x56e18c;                          // 0x0056e17c: bne $v1, $v0, 0x56e18c
    /* nop */                                                   // 0x0056e180: nop 
    goto label_0x56e1c4;                                        // 0x0056e184: b 0x56e1c4
    ra = *(int64_t*)(sp);                                       // 0x0056e188: ld $ra, 0($sp)
label_0x56e18c:
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056e18c: lw $v0, -0x5d94($gp)
    at = 6 << 16;                                               // 0x0056e190: lui $at, 6
    v1 = 3;                                                     // 0x0056e194: addiu $v1, $zero, 3
    a0 = 0;                                                     // 0x0056e198: move $a0, $zero
    *(uint8_t*)((v0) + 0x30) = 0;                               // 0x0056e19c: sb $zero, 0x30($v0)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056e1a0: lw $v0, -0x5d98($gp)
    at = v0 + at;                                               // 0x0056e1a4: addu $at, $v0, $at
    func_0056d9a0();  // 56d9a0                                 // 0x0056e1a8: jal 0x56d9a0
    *(uint8_t*)((at) + 0xdca) = v1;                             // 0x0056e1ac: sb $v1, 0xdca($at)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056e1b0: lw $v1, -0x5d90($gp)
    a0 = 1;                                                     // 0x0056e1b4: addiu $a0, $zero, 1
    v0 = 2;                                                     // 0x0056e1b8: addiu $v0, $zero, 2
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x0056e1bc: sb $a0, 2($v1)
    ra = *(int64_t*)(sp);                                       // 0x0056e1c0: ld $ra, 0($sp)
label_0x56e1c4:
    return;                                                     // 0x0056e1c4: jr $ra
    sp = sp + 0x10;                                             // 0x0056e1c8: addiu $sp, $sp, 0x10
}