void func_006c2908() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006c2908: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c290c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c2910: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006c2914: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c2918: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006c291c: sd $ra, 0x30($sp)
    func_006cd050();  // 6cd050                                 // 0x006c2920: jal 0x6cd050
    s0 = a0;                                                    // 0x006c2924: move $s0, $a0
    s2 = *(int32_t*)(v0);                                       // 0x006c2928: lw $s2, 0($v0)
    a0 = 8;                                                     // 0x006c292c: addiu $a0, $zero, 8
    v0 = 1;                                                     // 0x006c2930: addiu $v0, $zero, 1
    *(uint32_t*)(s0) = s1;                                      // 0x006c2934: sw $s1, 0($s0)
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006c2938: sw $zero, 4($s0)
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x006c293c: sw $zero, 8($s0)
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006c2940: sw $zero, 0xc($s0)
    *(uint32_t*)((s0) + 0x14) = 0;                              // 0x006c2944: sw $zero, 0x14($s0)
    *(uint32_t*)((s0) + 0x18) = 0;                              // 0x006c2948: sw $zero, 0x18($s0)
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x006c294c: sw $zero, 0x1c($s0)
    *(uint32_t*)((s0) + 0x20) = 0;                              // 0x006c2950: sw $zero, 0x20($s0)
    *(uint32_t*)((s0) + 0x28) = 0;                              // 0x006c2954: sw $zero, 0x28($s0)
    *(uint32_t*)((s0) + 0x24) = 0;                              // 0x006c2958: sw $zero, 0x24($s0)
    *(uint64_t*)((s0) + 0x30) = 0;                              // 0x006c295c: sd $zero, 0x30($s0)
    *(uint64_t*)((s0) + 0x38) = 0;                              // 0x006c2960: sd $zero, 0x38($s0)
    *(uint32_t*)((s0) + 0x2c) = v0;                             // 0x006c2964: sw $v0, 0x2c($s0)
    func_006def58();  // 6def58                                 // 0x006c2968: jal 0x6def58
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006c296c: sw $v0, 0x10($s0)
    if (v0 != 0) goto label_0x6c2980;                           // 0x006c2970: bnez $v0, 0x6c2980
    *(uint32_t*)((s0) + 0x40) = v0;                             // 0x006c2974: sw $v0, 0x40($s0)
    goto label_0x6c29b4;                                        // 0x006c2978: b 0x6c29b4
    v0 = 0;                                                     // 0x006c297c: move $v0, $zero
label_0x6c2980:
    a0 = s2;                                                    // 0x006c2980: move $a0, $s2
    a2 = v0;                                                    // 0x006c2984: move $a2, $v0
    func_006d4f48();  // 6d4f48                                 // 0x006c2988: jal 0x6d4f48
    a1 = s0;                                                    // 0x006c298c: move $a1, $s0
    a1 = *(int32_t*)((s1) + 0x1c);                              // 0x006c2990: lw $a1, 0x1c($s1)
    if (a1 == 0) { v0 = 1; goto label_0x6c29b4; }               // 0x006c2994: beqzl $a1, 0x6c29b4
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2998: addiu $v0, $zero, 1
    /* call function at address in a1 */                        // 0x006c299c: jalr $a1
    a0 = s0;                                                    // 0x006c29a0: move $a0, $s0
    v1 = v0;                                                    // 0x006c29a4: move $v1, $v0
    if (v1 == 0) goto label_0x6c29b4;                           // 0x006c29a8: beqz $v1, 0x6c29b4
    v0 = 0;                                                     // 0x006c29ac: move $v0, $zero
    v0 = 1;                                                     // 0x006c29b0: addiu $v0, $zero, 1
label_0x6c29b4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006c29b4: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c29b8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c29bc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c29c0: ld $s0, 0($sp)
    return;                                                     // 0x006c29c4: jr $ra
    sp = sp + 0x40;                                             // 0x006c29c8: addiu $sp, $sp, 0x40
}