void func_006d0430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d0430: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006d0434: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006d0438: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006d043c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006d0440: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006d0444: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006d0448: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006d044c: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x006d0450: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006d0454: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x006d0458: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006d045c: sd $s2, 0x10($sp)
    s3 = t0;                                                    // 0x006d0460: move $s3, $t0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006d0464: sd $s6, 0x30($sp)
    if (v0 == 0) goto label_0x6d04c0;                           // 0x006d0468: beqz $v0, 0x6d04c0
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x006d046c: sd $ra, 0x38($sp)
    s2 = 0x9f8 << 16;                                           // 0x006d0470: lui $s2, 0x9f8
    s6 = -0x2000;                                               // 0x006d0474: addiu $s6, $zero, -0x2000
    s2 = 0x09f8ed17;  // s2 | 0xed17                            // 0x006d0478: ori $s2, $s2, 0xed17
    a0 = s0 - s5;                                               // 0x006d047c: subu $a0, $s0, $s5
label_0x6d0480:
    a1 = s4;                                                    // 0x006d0480: move $a1, $s4
    func_006cff38();  // 6cff38                                 // 0x006d0484: jal 0x6cff38
    a2 = s3;                                                    // 0x006d0488: move $a2, $s3
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6d04b4; }          // 0x006d048c: blezl $v0, 0x6d04b4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d0490: addiu $s0, $s0, 4
    v1 = *(int32_t*)(s0);                                       // 0x006d0494: lw $v1, 0($s0)
    v0 = v1 << 0xd;                                             // 0x006d0498: sll $v0, $v1, 0xd
    v1 = (unsigned)v1 >> 0x13;                                  // 0x006d049c: srl $v1, $v1, 0x13
    v0 = v0 & s6;                                               // 0x006d04a0: and $v0, $v0, $s6
    v0 = v0 | v1;                                               // 0x006d04a4: or $v0, $v0, $v1
    v0 = v0 ^ s2;                                               // 0x006d04a8: xor $v0, $v0, $s2
    *(uint32_t*)(s0) = v0;                                      // 0x006d04ac: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006d04b0: addiu $s0, $s0, 4
label_0x6d04b4:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006d04b4: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6d0480;                           // 0x006d04b8: bnez $v0, 0x6d0480
    a0 = s0 - s5;                                               // 0x006d04bc: subu $a0, $s0, $s5
label_0x6d04c0:
    s0 = *(int64_t*)(sp);                                       // 0x006d04c0: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006d04c4: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006d04c8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006d04cc: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006d04d0: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006d04d4: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006d04d8: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006d04dc: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x006d04e0: ld $ra, 0x38($sp)
    return;                                                     // 0x006d04e4: jr $ra
    sp = sp + 0x40;                                             // 0x006d04e8: addiu $sp, $sp, 0x40
}