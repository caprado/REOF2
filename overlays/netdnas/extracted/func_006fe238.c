void func_006fe238() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006fe238: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006fe23c: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006fe240: sd $s4, 0x40($sp)
    s5 = t0;                                                    // 0x006fe244: move $s5, $t0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fe248: sd $s3, 0x30($sp)
    s4 = a3;                                                    // 0x006fe24c: move $s4, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fe250: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006fe254: move $s3, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fe258: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006fe25c: move $s2, $a1
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006fe260: sd $ra, 0x60($sp)
    s1 = a0;                                                    // 0x006fe264: move $s1, $a0
    if (s1 == 0) goto label_0x6fe27c;                           // 0x006fe268: beqz $s1, 0x6fe27c
    *(uint64_t*)(sp) = s0;                                      // 0x006fe26c: sd $s0, 0($sp)
    v0 = *(int32_t*)(s1);                                       // 0x006fe270: lw $v0, 0($s1)
    if (v0 != 0) goto label_0x6fe298;                           // 0x006fe274: bnez $v0, 0x6fe298
    s0 = v0;                                                    // 0x006fe278: move $s0, $v0
label_0x6fe27c:
    func_006c00e8();  // 6c00e8                                 // 0x006fe27c: jal 0x6c00e8
    /* nop */                                                   // 0x006fe280: nop 
    s0 = v0;                                                    // 0x006fe284: move $s0, $v0
    if (s0 != 0) goto label_0x6fe29c;                           // 0x006fe288: bnez $s0, 0x6fe29c
    a1 = s2;                                                    // 0x006fe28c: move $a1, $s2
    goto label_0x6fe300;                                        // 0x006fe290: b 0x6fe300
    v0 = 0;                                                     // 0x006fe294: move $v0, $zero
label_0x6fe298:
    a1 = s2;                                                    // 0x006fe298: move $a1, $s2
label_0x6fe29c:
    func_006fe328();  // 6fe328                                 // 0x006fe29c: jal 0x6fe328
    a0 = s0;                                                    // 0x006fe2a0: move $a0, $s0
    if (v0 == 0) goto label_0x6fe2e0;                           // 0x006fe2a4: beqz $v0, 0x6fe2e0
    a1 = s3;                                                    // 0x006fe2a8: move $a1, $s3
    a2 = s4;                                                    // 0x006fe2ac: move $a2, $s4
    a3 = s5;                                                    // 0x006fe2b0: move $a3, $s5
    func_006fe398();  // 6fe398                                 // 0x006fe2b4: jal 0x6fe398
    a0 = s0;                                                    // 0x006fe2b8: move $a0, $s0
    if (v0 == 0) goto label_0x6fe2e0;                           // 0x006fe2bc: beqz $v0, 0x6fe2e0
    /* nop */                                                   // 0x006fe2c0: nop 
    if (s1 == 0) goto label_0x6fe300;                           // 0x006fe2c4: beqz $s1, 0x6fe300
    v0 = s0;                                                    // 0x006fe2c8: move $v0, $s0
    v0 = *(int32_t*)(s1);                                       // 0x006fe2cc: lw $v0, 0($s1)
    if (v0 == 0) { *(uint32_t*)(s1) = s0; goto label_0x6fe2d8; }  // 0x006fe2d0: beqzl $v0, 0x6fe2d8
    /* (delay slot executed only when the branch above is taken) */  // 0x006fe2d4: sw $s0, 0($s1)
label_0x6fe2d8:
    goto label_0x6fe300;                                        // 0x006fe2d8: b 0x6fe300
    v0 = s0;                                                    // 0x006fe2dc: move $v0, $s0
label_0x6fe2e0:
    if (s1 == 0) goto label_0x6fe2f4;                           // 0x006fe2e0: beqz $s1, 0x6fe2f4
    /* nop */                                                   // 0x006fe2e4: nop 
    v0 = *(int32_t*)(s1);                                       // 0x006fe2e8: lw $v0, 0($s1)
    if (s0 == v0) goto label_0x6fe300;                          // 0x006fe2ec: beq $s0, $v0, 0x6fe300
    v0 = 0;                                                     // 0x006fe2f0: move $v0, $zero
label_0x6fe2f4:
    func_006c0160();  // 6c0160                                 // 0x006fe2f4: jal 0x6c0160
    a0 = s0;                                                    // 0x006fe2f8: move $a0, $s0
    v0 = 0;                                                     // 0x006fe2fc: move $v0, $zero
label_0x6fe300:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006fe300: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006fe304: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006fe308: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fe30c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fe310: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fe314: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fe318: ld $s0, 0($sp)
    return;                                                     // 0x006fe31c: jr $ra
    sp = sp + 0x70;                                             // 0x006fe320: addiu $sp, $sp, 0x70
}