void func_00703758() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00703758: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0070375c: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x00703760: move $s1, $a1
    a1 = sp;                                                    // 0x00703764: move $a1, $sp
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00703768: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0070376c: sd $ra, 0x20($sp)
    func_00702628();  // 702628                                 // 0x00703770: jal 0x702628
    s0 = a0;                                                    // 0x00703774: move $s0, $a0
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x7037e4; }  // 0x00703778: bnezl $v0, 0x7037e4
    /* (delay slot executed only when the branch above is taken) */  // 0x0070377c: ld $s0, 0x10($sp)
    a1 = *(int32_t*)(sp);                                       // 0x00703780: lw $a1, 0($sp)
    v0 = 0x217;                                                 // 0x00703784: addiu $v0, $zero, 0x217
    v1 = a1 + -0xb;                                             // 0x00703788: addiu $v1, $a1, -0xb
    a0 = ((unsigned)a1 < (unsigned)0xc) ? 1 : 0;                // 0x0070378c: sltiu $a0, $a1, 0xc
    if (a0 != 0) goto label_0x7037e0;                           // 0x00703790: bnez $a0, 0x7037e0
    if (s1 != 0) a1 = v1;                                       // 0x00703794: movn $a1, $v1, $s1
    *(uint32_t*)((s0) + 0x3c) = a1;                             // 0x00703798: sw $a1, 0x3c($s0)
    a1 = 0;                                                     // 0x0070379c: move $a1, $zero
    a0 = *(int32_t*)((s0) + 0x30);                              // 0x007037a0: lw $a0, 0x30($s0)
    a2 = *(int32_t*)((s0) + 0x34);                              // 0x007037a4: lw $a2, 0x34($s0)
    func_00714288();  // 714288                                 // 0x007037a8: jal 0x714288
    *(uint32_t*)((s0) + 0x38) = 0;                              // 0x007037ac: sw $zero, 0x38($s0)
    a0 = *(int32_t*)((s0) + 0x30);                              // 0x007037b0: lw $a0, 0x30($s0)
    func_00714350();  // 714350                                 // 0x007037b4: jal 0x714350
    a1 = *(int32_t*)(sp);                                       // 0x007037b8: lw $a1, 0($sp)
    v1 = v0;                                                    // 0x007037bc: move $v1, $v0
    v0 = 0;                                                     // 0x007037c0: move $v0, $zero
    if (v1 != 0) goto label_0x7037d8;                           // 0x007037c4: bnez $v1, 0x7037d8
    *(uint32_t*)((s0) + 0x30) = v1;                             // 0x007037c8: sw $v1, 0x30($s0)
    *(uint32_t*)((s0) + 0x34) = 0;                              // 0x007037cc: sw $zero, 0x34($s0)
    goto label_0x7037e0;                                        // 0x007037d0: b 0x7037e0
    v0 = 0x206;                                                 // 0x007037d4: addiu $v0, $zero, 0x206
label_0x7037d8:
    v1 = *(int32_t*)(sp);                                       // 0x007037d8: lw $v1, 0($sp)
    *(uint32_t*)((s0) + 0x34) = v1;                             // 0x007037dc: sw $v1, 0x34($s0)
label_0x7037e0:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x007037e0: ld $s0, 0x10($sp)
label_0x7037e4:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x007037e4: ld $s1, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007037e8: ld $ra, 0x20($sp)
    return;                                                     // 0x007037ec: jr $ra
    sp = sp + 0x30;                                             // 0x007037f0: addiu $sp, $sp, 0x30
}