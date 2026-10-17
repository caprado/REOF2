void func_006b2888() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b2888: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x006b288c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b2890: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b2894: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006b2898: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006b289c: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b28a0: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006b28a4: sd $s5, 0x28($sp)
    s5 = a3;                                                    // 0x006b28a8: move $s5, $a3
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006b28ac: sd $s6, 0x30($sp)
    s6 = a2;                                                    // 0x006b28b0: move $s6, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b28b4: sd $s2, 0x10($sp)
    s4 = t0;                                                    // 0x006b28b8: move $s4, $t0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b28bc: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006b28c0: sd $s7, 0x38($sp)
    if (v0 == 0) goto label_0x6b292c;                           // 0x006b28c4: beqz $v0, 0x6b292c
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006b28c8: sd $ra, 0x40($sp)
    s3 = 0x9f8 << 16;                                           // 0x006b28cc: lui $s3, 0x9f8
    s2 = 7 << 16;                                               // 0x006b28d0: lui $s2, 7
    s3 = 0x09f8ed17;  // s3 | 0xed17                            // 0x006b28d4: ori $s3, $s3, 0xed17
    s2 = 0x0007ffff;  // s2 | 0xffff                            // 0x006b28d8: ori $s2, $s2, 0xffff
    s7 = 0xfff8 << 16;                                          // 0x006b28dc: lui $s7, 0xfff8
    a0 = s0 - s6;                                               // 0x006b28e0: subu $a0, $s0, $s6
    /* nop */                                                   // 0x006b28e4: nop 
label_0x6b28e8:
    a1 = s5;                                                    // 0x006b28e8: move $a1, $s5
    func_006b1c48();  // 6b1c48                                 // 0x006b28ec: jal 0x6b1c48
    a2 = s4;                                                    // 0x006b28f0: move $a2, $s4
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6b2920; }          // 0x006b28f4: blezl $v0, 0x6b2920
    /* (delay slot executed only when the branch above is taken) */  // 0x006b28f8: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x006b28fc: lw $v0, 0($s0)
    v0 = v0 ^ s3;                                               // 0x006b2900: xor $v0, $v0, $s3
    v1 = v0 << 0x13;                                            // 0x006b2904: sll $v1, $v0, 0x13
    v0 = v0 >> 0xd;                                             // 0x006b2908: sra $v0, $v0, 0xd
    v0 = v0 & s2;                                               // 0x006b290c: and $v0, $v0, $s2
    v1 = v1 & s7;                                               // 0x006b2910: and $v1, $v1, $s7
    v0 = v0 | v1;                                               // 0x006b2914: or $v0, $v0, $v1
    *(uint32_t*)(s0) = v0;                                      // 0x006b2918: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006b291c: addiu $s0, $s0, 4
label_0x6b2920:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006b2920: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6b28e8;                           // 0x006b2924: bnez $v0, 0x6b28e8
    a0 = s0 - s6;                                               // 0x006b2928: subu $a0, $s0, $s6
label_0x6b292c:
    s0 = *(int64_t*)(sp);                                       // 0x006b292c: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006b2930: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b2934: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b2938: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b293c: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b2940: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006b2944: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006b2948: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006b294c: ld $s7, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006b2950: ld $ra, 0x40($sp)
    return;                                                     // 0x006b2954: jr $ra
    sp = sp + 0x50;                                             // 0x006b2958: addiu $sp, $sp, 0x50
}