void func_006d3470() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006d3470: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d3474: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d3478: sd $s3, 0x30($sp)
    s4 = a0;                                                    // 0x006d347c: move $s4, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d3480: sd $s2, 0x20($sp)
    s3 = a3;                                                    // 0x006d3484: move $s3, $a3
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d3488: sd $s1, 0x10($sp)
    s2 = t0;                                                    // 0x006d348c: move $s2, $t0
    *(uint64_t*)(sp) = s0;                                      // 0x006d3490: sd $s0, 0($sp)
    s1 = a2;                                                    // 0x006d3494: move $s1, $a2
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006d3498: sd $ra, 0x50($sp)
    func_006d3698();  // 6d3698                                 // 0x006d349c: jal 0x6d3698
    s0 = a1;                                                    // 0x006d34a0: move $s0, $a1
    a2 = v0;                                                    // 0x006d34a4: move $a2, $v0
    v1 = *(int32_t*)((a2) + 0x18c);                             // 0x006d34a8: lw $v1, 0x18c($a2)
    v0 = *(int32_t*)((a2) + 0x188);                             // 0x006d34ac: lw $v0, 0x188($a2)
    if (v1 != v0) goto label_0x6d34c0;                          // 0x006d34b0: bne $v1, $v0, 0x6d34c0
    a0 = v1 + 1;                                                // 0x006d34b4: addiu $a0, $v1, 1
    goto label_0x6d3580;                                        // 0x006d34b8: b 0x6d3580
    v0 = 0;                                                     // 0x006d34bc: move $v0, $zero
label_0x6d34c0:
    v0 = -1;                                                    // 0x006d34c0: addiu $v0, $zero, -1
    v0 = (v0 < a0) ? 1 : 0;                                     // 0x006d34c4: slt $v0, $v0, $a0
    v1 = v1 + 0x10;                                             // 0x006d34c8: addiu $v1, $v1, 0x10
    if (v0 != 0) v1 = a0;                                       // 0x006d34cc: movn $v1, $a0, $v0
    a1 = a2 + 8;                                                // 0x006d34d0: addiu $a1, $a2, 8
    a3 = v1 >> 4;                                               // 0x006d34d4: sra $a3, $v1, 4
    v0 = a3 << 4;                                               // 0x006d34d8: sll $v0, $a3, 4
    a3 = a0 - v0;                                               // 0x006d34dc: subu $a3, $a0, $v0
    v1 = a3 << 3;                                               // 0x006d34e0: sll $v1, $a3, 3
    a1 = a1 + v1;                                               // 0x006d34e4: addu $a1, $a1, $v1
    if (s4 == 0) goto label_0x6d34f8;                           // 0x006d34e8: beqz $s4, 0x6d34f8
    a0 = *(int64_t*)(a1);                                       // 0x006d34ec: ld $a0, 0($a1)
    *(uint32_t*)((a2) + 0x18c) = a3;                            // 0x006d34f0: sw $a3, 0x18c($a2)
    *(uint64_t*)(a1) = 0;                                       // 0x006d34f4: sd $zero, 0($a1)
label_0x6d34f8:
    if (s0 == 0) goto label_0x6d3538;                           // 0x006d34f8: beqz $s0, 0x6d3538
    /* nop */                                                   // 0x006d34fc: nop 
    if (s1 == 0) goto label_0x6d3538;                           // 0x006d3500: beqz $s1, 0x6d3538
    v1 = a3 << 2;                                               // 0x006d3504: sll $v1, $a3, 2
    v0 = a2 + v1;                                               // 0x006d3508: addu $v0, $a2, $v1
    v0 = *(int32_t*)((v0) + 0x108);                             // 0x006d350c: lw $v0, 0x108($v0)
    if (v0 != 0) { *(uint32_t*)(s0) = v0; goto label_0x6d352c; }  // 0x006d3510: bnezl $v0, 0x6d352c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d3514: sw $v0, 0($s0)
    v0 = 0x71 << 16;                                            // 0x006d3518: lui $v0, 0x71
    v0 = 0x0070b1a0;  // v0 + -0x4e60                           // 0x006d351c: addiu $v0, $v0, -0x4e60
    *(uint32_t*)(s0) = v0;                                      // 0x006d3520: sw $v0, 0($s0)
    goto label_0x6d3538;                                        // 0x006d3524: b 0x6d3538
    *(uint32_t*)(s1) = 0;                                       // 0x006d3528: sw $zero, 0($s1)
label_0x6d352c:
    v0 = a2 + v1;                                               // 0x006d352c: addu $v0, $a2, $v1
    v1 = *(int32_t*)((v0) + 0x148);                             // 0x006d3530: lw $v1, 0x148($v0)
    *(uint32_t*)(s1) = v1;                                      // 0x006d3534: sw $v1, 0($s1)
label_0x6d3538:
    if (s3 == 0) goto label_0x6d357c;                           // 0x006d3538: beqz $s3, 0x6d357c
    v1 = a3 << 2;                                               // 0x006d353c: sll $v1, $a3, 2
    v0 = a2 + v1;                                               // 0x006d3540: addu $v0, $a2, $v1
    v0 = *(int32_t*)((v0) + 0x88);                              // 0x006d3544: lw $v0, 0x88($v0)
    if (v0 != 0) goto label_0x6d3568;                           // 0x006d3548: bnez $v0, 0x6d3568
    /* nop */                                                   // 0x006d354c: nop 
    v0 = 0x71 << 16;                                            // 0x006d3550: lui $v0, 0x71
    v0 = 0x0070b1a8;  // v0 + -0x4e58                           // 0x006d3554: addiu $v0, $v0, -0x4e58
    if (s2 == 0) goto label_0x6d357c;                           // 0x006d3558: beqz $s2, 0x6d357c
    *(uint32_t*)(s3) = v0;                                      // 0x006d355c: sw $v0, 0($s3)
    goto label_0x6d357c;                                        // 0x006d3560: b 0x6d357c
    *(uint32_t*)(s2) = 0;                                       // 0x006d3564: sw $zero, 0($s2)
label_0x6d3568:
    if (s2 == 0) goto label_0x6d357c;                           // 0x006d3568: beqz $s2, 0x6d357c
    *(uint32_t*)(s3) = v0;                                      // 0x006d356c: sw $v0, 0($s3)
    v0 = a2 + v1;                                               // 0x006d3570: addu $v0, $a2, $v1
    v1 = *(int32_t*)((v0) + 0xc8);                              // 0x006d3574: lw $v1, 0xc8($v0)
    *(uint32_t*)(s2) = v1;                                      // 0x006d3578: sw $v1, 0($s2)
label_0x6d357c:
    v0 = a0;                                                    // 0x006d357c: move $v0, $a0
label_0x6d3580:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006d3580: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d3584: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d3588: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d358c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d3590: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d3594: ld $s0, 0($sp)
    return;                                                     // 0x006d3598: jr $ra
    sp = sp + 0x60;                                             // 0x006d359c: addiu $sp, $sp, 0x60
}