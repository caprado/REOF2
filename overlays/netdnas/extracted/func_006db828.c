void func_006db828() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006db828: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006db82c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006db830: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006db834: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006db838: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006db83c: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006db840: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006db844: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x006db848: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006db84c: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x006db850: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006db854: sd $s2, 0x10($sp)
    s3 = t0;                                                    // 0x006db858: move $s3, $t0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006db85c: sd $s6, 0x30($sp)
    if (v0 == 0) goto label_0x6db8b8;                           // 0x006db860: beqz $v0, 0x6db8b8
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x006db864: sd $ra, 0x38($sp)
    s2 = 0x9f8 << 16;                                           // 0x006db868: lui $s2, 0x9f8
    s6 = -0x2000;                                               // 0x006db86c: addiu $s6, $zero, -0x2000
    s2 = 0x09f8ed17;  // s2 | 0xed17                            // 0x006db870: ori $s2, $s2, 0xed17
    a0 = s0 - s5;                                               // 0x006db874: subu $a0, $s0, $s5
label_0x6db878:
    a1 = s4;                                                    // 0x006db878: move $a1, $s4
    func_006db330();  // 6db330                                 // 0x006db87c: jal 0x6db330
    a2 = s3;                                                    // 0x006db880: move $a2, $s3
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6db8ac; }          // 0x006db884: blezl $v0, 0x6db8ac
    /* (delay slot executed only when the branch above is taken) */  // 0x006db888: addiu $s0, $s0, 4
    v1 = *(int32_t*)(s0);                                       // 0x006db88c: lw $v1, 0($s0)
    v0 = v1 << 0xd;                                             // 0x006db890: sll $v0, $v1, 0xd
    v1 = (unsigned)v1 >> 0x13;                                  // 0x006db894: srl $v1, $v1, 0x13
    v0 = v0 & s6;                                               // 0x006db898: and $v0, $v0, $s6
    v0 = v0 | v1;                                               // 0x006db89c: or $v0, $v0, $v1
    v0 = v0 ^ s2;                                               // 0x006db8a0: xor $v0, $v0, $s2
    *(uint32_t*)(s0) = v0;                                      // 0x006db8a4: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006db8a8: addiu $s0, $s0, 4
label_0x6db8ac:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006db8ac: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6db878;                           // 0x006db8b0: bnez $v0, 0x6db878
    a0 = s0 - s5;                                               // 0x006db8b4: subu $a0, $s0, $s5
label_0x6db8b8:
    s0 = *(int64_t*)(sp);                                       // 0x006db8b8: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006db8bc: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006db8c0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006db8c4: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006db8c8: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006db8cc: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006db8d0: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006db8d4: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x006db8d8: ld $ra, 0x38($sp)
    return;                                                     // 0x006db8dc: jr $ra
    sp = sp + 0x40;                                             // 0x006db8e0: addiu $sp, $sp, 0x40
}