void func_0067e100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067e100: addiu $sp, $sp, -0x20
    v0 = 0x14;                                                  // 0x0067e104: addiu $v0, $zero, 0x14
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067e108: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0067e10c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x0067e110: lbu $v1, 0xa($a0)
    s0 = a0;                                                    // 0x0067e114: move $s0, $a0
    v1 = v1 + 1;                                                // 0x0067e118: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 0xa) = v1;                               // 0x0067e11c: sb $v1, 0xa($a0)
    func_00613780();  // 613780                                 // 0x0067e120: jal 0x613780
    *(uint16_t*)((a0) + 0xe) = v0;                              // 0x0067e124: sh $v0, 0xe($a0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x0067e128: lbu $v0, 0xb($s0)
    if (v0 == 0) goto label_0x67e14c;                           // 0x0067e12c: beqz $v0, 0x67e14c
    a0 = s0;                                                    // 0x0067e130: move $a0, $s0
    a0 = s0;                                                    // 0x0067e134: move $a0, $s0
    a1 = 0x12;                                                  // 0x0067e138: addiu $a1, $zero, 0x12
    func_00686670();  // 686670                                 // 0x0067e13c: jal 0x686670
    a2 = 0;                                                     // 0x0067e140: move $a2, $zero
    goto label_0x67e15c;                                        // 0x0067e144: b 0x67e15c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067e148: ld $ra, 0x10($sp)
label_0x67e14c:
    a1 = 0x12;                                                  // 0x0067e14c: addiu $a1, $zero, 0x12
    func_00686c00();  // 686c00                                 // 0x0067e150: jal 0x686c00
    a2 = 0;                                                     // 0x0067e154: move $a2, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067e158: ld $ra, 0x10($sp)
label_0x67e15c:
    s0 = *(vec128_t*)(sp);                                      // 0x0067e15c: lq $s0, 0($sp)
    return;                                                     // 0x0067e160: jr $ra
    sp = sp + 0x20;                                             // 0x0067e164: addiu $sp, $sp, 0x20
}