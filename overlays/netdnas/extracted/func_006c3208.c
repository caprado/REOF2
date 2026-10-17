void func_006c3208() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c3208: addiu $sp, $sp, -0x20
    v1 = a0;                                                    // 0x006c320c: move $v1, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c3210: sd $ra, 0x10($sp)
    if (v1 != 0) goto label_0x6c3224;                           // 0x006c3214: bnez $v1, 0x6c3224
    *(uint64_t*)(sp) = s0;                                      // 0x006c3218: sd $s0, 0($sp)
    goto label_0x6c326c;                                        // 0x006c321c: b 0x6c326c
    v0 = 0;                                                     // 0x006c3220: move $v0, $zero
label_0x6c3224:
    s0 = *(int32_t*)((v1) + 0x24);                              // 0x006c3224: lw $s0, 0x24($v1)
    v0 = *(int32_t*)((v1) + 0x28);                              // 0x006c3228: lw $v0, 0x28($v1)
    if (v0 == 0) goto label_0x6c323c;                           // 0x006c322c: beqz $v0, 0x6c323c
    a0 = s0;                                                    // 0x006c3230: move $a0, $s0
    *(uint32_t*)((v0) + 0x24) = s0;                             // 0x006c3234: sw $s0, 0x24($v0)
    a0 = *(int32_t*)((v1) + 0x24);                              // 0x006c3238: lw $a0, 0x24($v1)
label_0x6c323c:
    if (a0 == 0) { a0 = v1; goto label_0x6c3250; }              // 0x006c323c: beqzl $a0, 0x6c3250
    /* (delay slot executed only when the branch above is taken) */  // 0x006c3240: move $a0, $v1
    v0 = *(int32_t*)((v1) + 0x28);                              // 0x006c3244: lw $v0, 0x28($v1)
    *(uint32_t*)((a0) + 0x28) = v0;                             // 0x006c3248: sw $v0, 0x28($a0)
    a0 = v1;                                                    // 0x006c324c: move $a0, $v1
label_0x6c3250:
    *(uint32_t*)((v1) + 0x24) = 0;                              // 0x006c3250: sw $zero, 0x24($v1)
    *(uint32_t*)((v1) + 0x28) = 0;                              // 0x006c3254: sw $zero, 0x28($v1)
    a1 = 7;                                                     // 0x006c3258: addiu $a1, $zero, 7
    a2 = 0;                                                     // 0x006c325c: move $a2, $zero
    func_006c3090();  // 6c3090                                 // 0x006c3260: jal 0x6c3090
    a3 = 0;                                                     // 0x006c3264: move $a3, $zero
    v0 = s0;                                                    // 0x006c3268: move $v0, $s0
label_0x6c326c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c326c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c3270: ld $s0, 0($sp)
    return;                                                     // 0x006c3274: jr $ra
    sp = sp + 0x20;                                             // 0x006c3278: addiu $sp, $sp, 0x20
}