void func_00170508() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00170508: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x0017050c: sd $s4, 0x30($sp)
    s4 = a0;                                                    // 0x00170510: move $s4, $a0
    a0 = sp;                                                    // 0x00170514: move $a0, $sp
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00170518: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0017051c: sd $s2, 0x20($sp)
    s2 = 0;                                                     // 0x00170520: move $s2, $zero
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00170524: sd $s3, 0x28($sp)
    s3 = 0;                                                     // 0x00170528: move $s3, $zero
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x0017052c: sd $s5, 0x38($sp)
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00170530: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x00170534: sd $s6, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x00170538: sd $s7, 0x48($sp)
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0017053c: sd $ra, 0x50($sp)
    func_00169b88();  // 169b88                                 // 0x00170540: jal 0x169b88
    s5 = 0;                                                     // 0x00170544: move $s5, $zero
    v0 = *(int32_t*)((s4) + 0x1b30);                            // 0x00170548: lw $v0, 0x1b30($s4)
    v1 = *(int32_t*)((v0) + 0x138);                             // 0x0017054c: lw $v1, 0x138($v0)
    if (v1 <= 0) goto label_0x1705c0;                           // 0x00170550: blez $v1, 0x1705c0
    s0 = v0 + 0x13c;                                            // 0x00170554: addiu $s0, $v0, 0x13c
    s1 = v1;                                                    // 0x00170558: move $s1, $v1
    s7 = 2;                                                     // 0x0017055c: addiu $s7, $zero, 2
    s6 = 4;                                                     // 0x00170560: addiu $s6, $zero, 4
    /* nop */                                                   // 0x00170564: nop 
label_0x170568:
    v0 = *(int32_t*)(s0);                                       // 0x00170568: lw $v0, 0($s0)
    if (v0 == s7) goto label_0x170580;                          // 0x0017056c: beq $v0, $s7, 0x170580
    a0 = s3;                                                    // 0x00170570: move $a0, $s3
    if (v0 != s6) { s1 = s1 + -1; goto label_0x1705b8; }        // 0x00170574: bnel $v0, $s6, 0x1705b8
    /* (delay slot executed only when the branch above is taken) */  // 0x00170578: addiu $s1, $s1, -1
    a0 = s3;                                                    // 0x0017057c: move $a0, $s3
label_0x170580:
    func_00170640();  // 170640                                 // 0x00170580: jal 0x170640
    a1 = s0;                                                    // 0x00170584: move $a1, $s0
    a0 = s2;                                                    // 0x00170588: move $a0, $s2
    s5 = s5 + 1;                                                // 0x0017058c: addiu $s5, $s5, 1
    if (v0 == 0) goto label_0x1705a8;                           // 0x00170590: beqz $v0, 0x1705a8
    a1 = s0;                                                    // 0x00170594: move $a1, $s0
    s2 = s3;                                                    // 0x00170598: move $s2, $s3
    goto label_0x1705b4;                                        // 0x0017059c: b 0x1705b4
    s3 = s0;                                                    // 0x001705a0: move $s3, $s0
    /* nop */                                                   // 0x001705a4: nop 
label_0x1705a8:
    func_00170640();  // 170640                                 // 0x001705a8: jal 0x170640
    /* nop */                                                   // 0x001705ac: nop 
    if (v0 != 0) s2 = s0;                                       // 0x001705b0: movn $s2, $s0, $v0
label_0x1705b4:
    s1 = s1 + -1;                                               // 0x001705b4: addiu $s1, $s1, -1
label_0x1705b8:
    if (s1 != 0) goto label_0x170568;                           // 0x001705b8: bnez $s1, 0x170568
    s0 = s0 + 0x80;                                             // 0x001705bc: addiu $s0, $s0, 0x80
label_0x1705c0:
    v1 = *(int32_t*)((s4) + 0x48);                              // 0x001705c0: lw $v1, 0x48($s4)
    v0 = 4;                                                     // 0x001705c4: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x170604;                          // 0x001705c8: bne $v1, $v0, 0x170604
    s0 = 0;                                                     // 0x001705cc: move $s0, $zero
    v0 = (s5 < 2) ? 1 : 0;                                      // 0x001705d0: slti $v0, $s5, 2
    if (v0 != 0) goto label_0x170604;                           // 0x001705d4: bnez $v0, 0x170604
    /* nop */                                                   // 0x001705d8: nop 
    a0 = s4;                                                    // 0x001705dc: move $a0, $s4
    func_001752e8();  // 1752e8                                 // 0x001705e0: jal 0x1752e8
    a1 = 0xf;                                                   // 0x001705e4: addiu $a1, $zero, 0xf
    if (v0 == 0) goto label_0x170604;                           // 0x001705e8: beqz $v0, 0x170604
    s0 = 1;                                                     // 0x001705ec: addiu $s0, $zero, 1
    a2 = *(int32_t*)((s2) + 0x10);                              // 0x001705f0: lw $a2, 0x10($s2)
    a0 = s4;                                                    // 0x001705f4: move $a0, $s4
    func_00176c28();  // 176c28                                 // 0x001705f8: jal 0x176c28
    a1 = *(int32_t*)((s2) + 0xc);                               // 0x001705fc: lw $a1, 0xc($s2)
    s0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x00170600: sltu $s0, $zero, $v0
label_0x170604:
    func_00169ba0();  // 169ba0                                 // 0x00170604: jal 0x169ba0
    a0 = sp;                                                    // 0x00170608: move $a0, $sp
    v0 = s0;                                                    // 0x0017060c: move $v0, $s0
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00170610: ld $s1, 0x18($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00170614: ld $s0, 0x10($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00170618: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0017061c: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x00170620: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x00170624: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x00170628: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x0017062c: ld $s7, 0x48($sp)
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00170630: ld $ra, 0x50($sp)
    return;                                                     // 0x00170634: jr $ra
    sp = sp + 0x60;                                             // 0x00170638: addiu $sp, $sp, 0x60
}