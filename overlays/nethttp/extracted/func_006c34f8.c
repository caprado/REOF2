void func_006c34f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c34f8: addiu $sp, $sp, -0x50
    v1 = 0;                                                     // 0x006c34fc: move $v1, $zero
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c3500: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c3504: sd $s2, 0x20($sp)
    s3 = 0;                                                     // 0x006c3508: move $s3, $zero
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c350c: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006c3510: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006c3514: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006c3518: move $s1, $a1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c351c: sd $ra, 0x40($sp)
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006c3520: lw $v0, 0xc($s1)
    if (v0 == 0) goto label_0x6c3550;                           // 0x006c3524: beqz $v0, 0x6c3550
    s0 = a2;                                                    // 0x006c3528: move $s0, $a2
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006c352c: lw $v0, 0xc($s0)
    if (v0 == 0) goto label_0x6c3544;                           // 0x006c3530: beqz $v0, 0x6c3544
    v0 = s1;                                                    // 0x006c3534: move $v0, $s1
    s1 = s0;                                                    // 0x006c3538: move $s1, $s0
    goto label_0x6c3558;                                        // 0x006c353c: b 0x6c3558
    s0 = v0;                                                    // 0x006c3540: move $s0, $v0
label_0x6c3544:
    v1 = 1;                                                     // 0x006c3544: addiu $v1, $zero, 1
    goto label_0x6c3558;                                        // 0x006c3548: b 0x6c3558
    s3 = 1;                                                     // 0x006c354c: addiu $s3, $zero, 1
label_0x6c3550:
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006c3550: lw $v0, 0xc($s0)
    v1 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006c3554: sltu $v1, $zero, $v0
label_0x6c3558:
    if (v1 == 0) goto label_0x6c357c;                           // 0x006c3558: beqz $v1, 0x6c357c
    a1 = s1;                                                    // 0x006c355c: move $a1, $s1
    a2 = s0;                                                    // 0x006c3560: move $a2, $s0
    func_006c31d0();  // 6c31d0                                 // 0x006c3564: jal 0x6c31d0
    a0 = s2;                                                    // 0x006c3568: move $a0, $s2
    if (v0 == 0) goto label_0x6c3614;                           // 0x006c356c: beqz $v0, 0x6c3614
    v0 = 0;                                                     // 0x006c3570: move $v0, $zero
    goto label_0x6c3610;                                        // 0x006c3574: b 0x6c3610
    *(uint32_t*)((s2) + 0xc) = s3;                              // 0x006c3578: sw $s3, 0xc($s2)
label_0x6c357c:
    a1 = *(int32_t*)((s0) + 4);                                 // 0x006c357c: lw $a1, 4($s0)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006c3580: lw $v0, 4($s1)
    v1 = *(int32_t*)((s2) + 8);                                 // 0x006c3584: lw $v1, 8($s2)
    a0 = (a1 < v0) ? 1 : 0;                                     // 0x006c3588: slt $a0, $a1, $v0
    if (a0 != 0) a1 = v0;                                       // 0x006c358c: movn $a1, $v0, $a0
    v1 = (v1 < a1) ? 1 : 0;                                     // 0x006c3590: slt $v1, $v1, $a1
    if (v1 == 0) goto label_0x6c35b4;                           // 0x006c3594: beqz $v1, 0x6c35b4
    /* nop */                                                   // 0x006c3598: nop 
    func_006c4478();  // 6c4478                                 // 0x006c359c: jal 0x6c4478
    a0 = s2;                                                    // 0x006c35a0: move $a0, $s2
    if (v0 != 0) { a0 = s1; goto label_0x6c35c0; }              // 0x006c35a4: bnezl $v0, 0x6c35c0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c35a8: move $a0, $s1
    goto label_0x6c3614;                                        // 0x006c35ac: b 0x6c3614
    v0 = 0;                                                     // 0x006c35b0: move $v0, $zero
label_0x6c35b4:
    if (s2 == 0) goto label_0x6c3614;                           // 0x006c35b4: beqz $s2, 0x6c3614
    v0 = 0;                                                     // 0x006c35b8: move $v0, $zero
    a0 = s1;                                                    // 0x006c35bc: move $a0, $s1
label_0x6c35c0:
    func_006c4920();  // 6c4920                                 // 0x006c35c0: jal 0x6c4920
    a1 = s0;                                                    // 0x006c35c4: move $a1, $s0
    if (v0 >= 0) goto label_0x6c35f8;                           // 0x006c35c8: bgez $v0, 0x6c35f8
    a1 = s1;                                                    // 0x006c35cc: move $a1, $s1
    a1 = s0;                                                    // 0x006c35d0: move $a1, $s0
    a2 = s1;                                                    // 0x006c35d4: move $a2, $s1
    func_006c3340();  // 6c3340                                 // 0x006c35d8: jal 0x6c3340
    a0 = s2;                                                    // 0x006c35dc: move $a0, $s2
    if (v0 != 0) goto label_0x6c35f0;                           // 0x006c35e0: bnez $v0, 0x6c35f0
    v0 = 1;                                                     // 0x006c35e4: addiu $v0, $zero, 1
    goto label_0x6c3614;                                        // 0x006c35e8: b 0x6c3614
    v0 = 0;                                                     // 0x006c35ec: move $v0, $zero
label_0x6c35f0:
    goto label_0x6c3610;                                        // 0x006c35f0: b 0x6c3610
    *(uint32_t*)((s2) + 0xc) = v0;                              // 0x006c35f4: sw $v0, 0xc($s2)
label_0x6c35f8:
    a2 = s0;                                                    // 0x006c35f8: move $a2, $s0
    func_006c3340();  // 6c3340                                 // 0x006c35fc: jal 0x6c3340
    a0 = s2;                                                    // 0x006c3600: move $a0, $s2
    if (v0 == 0) goto label_0x6c3614;                           // 0x006c3604: beqz $v0, 0x6c3614
    v0 = 0;                                                     // 0x006c3608: move $v0, $zero
    *(uint32_t*)((s2) + 0xc) = 0;                               // 0x006c360c: sw $zero, 0xc($s2)
label_0x6c3610:
    v0 = 1;                                                     // 0x006c3610: addiu $v0, $zero, 1
label_0x6c3614:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c3614: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c3618: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c361c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c3620: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c3624: ld $s0, 0($sp)
    return;                                                     // 0x006c3628: jr $ra
    sp = sp + 0x50;                                             // 0x006c362c: addiu $sp, $sp, 0x50
}