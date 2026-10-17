void func_006fe2c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006fe2c8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fe2cc: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fe2d0: sd $s2, 0x20($sp)
    s3 = a1;                                                    // 0x006fe2d4: move $s3, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fe2d8: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006fe2dc: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006fe2e0: sd $s0, 0($sp)
    s1 = a2;                                                    // 0x006fe2e4: move $s1, $a2
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006fe2e8: sd $ra, 0x40($sp)
    if (s2 == 0) goto label_0x6fe338;                           // 0x006fe2ec: beqz $s2, 0x6fe338
    s0 = a3;                                                    // 0x006fe2f0: move $s0, $a3
    if (s1 != 0) goto label_0x6fe30c;                           // 0x006fe2f4: bnez $s1, 0x6fe30c
    /* nop */                                                   // 0x006fe2f8: nop 
    if (s0 == 0) goto label_0x6fe320;                           // 0x006fe2fc: beqz $s0, 0x6fe320
    v0 = 0;                                                     // 0x006fe300: move $v0, $zero
    goto label_0x6fe374;                                        // 0x006fe304: b 0x6fe374
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006fe308: ld $ra, 0x40($sp)
label_0x6fe30c:
    if (s0 >= 0) { a0 = *(int32_t*)((s2) + 8); goto label_0x6fe324; }  // 0x006fe30c: bgezl $s0, 0x6fe324
    /* (delay slot executed only when the branch above is taken) */  // 0x006fe310: lw $a0, 8($s2)
    func_0010ae00();  // 10ae00                                 // 0x006fe314: jal 0x10ae00
    a0 = s1;                                                    // 0x006fe318: move $a0, $s1
    s0 = v0;                                                    // 0x006fe31c: move $s0, $v0
label_0x6fe320:
    a0 = *(int32_t*)((s2) + 8);                                 // 0x006fe320: lw $a0, 8($s2)
label_0x6fe324:
    a1 = s1;                                                    // 0x006fe324: move $a1, $s1
    func_006bf3d8();  // 6bf3d8                                 // 0x006fe328: jal 0x6bf3d8
    a2 = s0;                                                    // 0x006fe32c: move $a2, $s0
    if (v0 != 0) goto label_0x6fe340;                           // 0x006fe330: bnez $v0, 0x6fe340
    v0 = -1;                                                    // 0x006fe334: addiu $v0, $zero, -1
label_0x6fe338:
    goto label_0x6fe370;                                        // 0x006fe338: b 0x6fe370
    v0 = 0;                                                     // 0x006fe33c: move $v0, $zero
label_0x6fe340:
    if (s3 == v0) goto label_0x6fe36c;                          // 0x006fe340: beq $s3, $v0, 0x6fe36c
    v0 = -2;                                                    // 0x006fe344: addiu $v0, $zero, -2
    if (s3 != v0) { v0 = *(int32_t*)((s2) + 8); goto label_0x6fe368; }  // 0x006fe348: bnel $s3, $v0, 0x6fe368
    /* (delay slot executed only when the branch above is taken) */  // 0x006fe34c: lw $v0, 8($s2)
    a0 = s1;                                                    // 0x006fe350: move $a0, $s1
    func_006be930();  // 6be930                                 // 0x006fe354: jal 0x6be930
    a1 = s0;                                                    // 0x006fe358: move $a1, $s0
    v1 = *(int32_t*)((s2) + 8);                                 // 0x006fe35c: lw $v1, 8($s2)
    goto label_0x6fe36c;                                        // 0x006fe360: b 0x6fe36c
    *(uint32_t*)((v1) + 4) = v0;                                // 0x006fe364: sw $v0, 4($v1)
label_0x6fe368:
    *(uint32_t*)((v0) + 4) = s3;                                // 0x006fe368: sw $s3, 4($v0)
label_0x6fe36c:
    v0 = 1;                                                     // 0x006fe36c: addiu $v0, $zero, 1
label_0x6fe370:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006fe370: ld $ra, 0x40($sp)
label_0x6fe374:
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fe374: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fe378: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fe37c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fe380: ld $s0, 0($sp)
    return;                                                     // 0x006fe384: jr $ra
    sp = sp + 0x50;                                             // 0x006fe388: addiu $sp, $sp, 0x50
}