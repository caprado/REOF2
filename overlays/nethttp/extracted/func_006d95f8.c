void func_006d95f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d95f8: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006d95fc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d9600: sd $ra, 0x20($sp)
    s0 = 0;                                                     // 0x006d9604: move $s0, $zero
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d9608: sd $s1, 0x10($sp)
    t3 = *(int32_t*)((a0) + 0xc8);                              // 0x006d960c: lw $t3, 0xc8($a0)
    if (t3 == 0) goto label_0x6d9708;                           // 0x006d9610: beqz $t3, 0x6d9708
    v0 = 2;                                                     // 0x006d9614: addiu $v0, $zero, 2
    v0 = a2 & 0x80;                                             // 0x006d9618: andi $v0, $a2, 0x80
    if (v0 == 0) goto label_0x6d9634;                           // 0x006d961c: beqz $v0, 0x6d9634
    v0 = a2 & 0xf;                                              // 0x006d9620: andi $v0, $a2, 0xf
    v0 = v0 << 3;                                               // 0x006d9624: sll $v0, $v0, 3
    v0 = v0 + a0;                                               // 0x006d9628: addu $v0, $v0, $a0
    goto label_0x6d9634;                                        // 0x006d962c: b 0x6d9634
    a2 = *(int64_t*)((v0) + 0x48);                              // 0x006d9630: ld $a2, 0x48($v0)
label_0x6d9634:
    v0 = a3 & 0x80;                                             // 0x006d9634: andi $v0, $a3, 0x80
    if (v0 == 0) goto label_0x6d9650;                           // 0x006d9638: beqz $v0, 0x6d9650
    v0 = a3 & 0xf;                                              // 0x006d963c: andi $v0, $a3, 0xf
    v0 = v0 << 3;                                               // 0x006d9640: sll $v0, $v0, 3
    v0 = v0 + a0;                                               // 0x006d9644: addu $v0, $v0, $a0
    goto label_0x6d9654;                                        // 0x006d9648: b 0x6d9654
    t4 = *(int64_t*)((v0) + 0x48);                              // 0x006d964c: ld $t4, 0x48($v0)
label_0x6d9650:
    t4 = a3;                                                    // 0x006d9650: move $t4, $a3
label_0x6d9654:
    v0 = t0 & 0x80;                                             // 0x006d9654: andi $v0, $t0, 0x80
    if (v0 == 0) goto label_0x6d9670;                           // 0x006d9658: beqz $v0, 0x6d9670
    v0 = t0 & 0xf;                                              // 0x006d965c: andi $v0, $t0, 0xf
    v0 = v0 << 3;                                               // 0x006d9660: sll $v0, $v0, 3
    v0 = v0 + a0;                                               // 0x006d9664: addu $v0, $v0, $a0
    goto label_0x6d9674;                                        // 0x006d9668: b 0x6d9674
    t1 = *(int64_t*)((v0) + 0x48);                              // 0x006d966c: ld $t1, 0x48($v0)
label_0x6d9670:
    t1 = t0;                                                    // 0x006d9670: move $t1, $t0
label_0x6d9674:
    t2 = *(int32_t*)((a0) + 0xd0);                              // 0x006d9674: lw $t2, 0xd0($a0)
    if (t2 >= 0) goto label_0x6d9688;                           // 0x006d9678: bgez $t2, 0x6d9688
    v0 = 0x28;                                                  // 0x006d967c: addiu $v0, $zero, 0x28
    goto label_0x6d9698;                                        // 0x006d9680: b 0x6d9698
    *(uint32_t*)((a0) + 0xd8) = 0;                              // 0x006d9684: sw $zero, 0xd8($a0)
label_0x6d9688:
    v1 = *(int32_t*)((a0) + 0x10);                              // 0x006d9688: lw $v1, 0x10($a0)
    v0 = lo = (uint64_t)t2 * v0; hi = high32;                   // 0x006d968c: mult $v0, $t2, $v0
    v1 = v1 + v0;                                               // 0x006d9690: addu $v1, $v1, $v0
    *(uint32_t*)((a0) + 0xd8) = v1;                             // 0x006d9694: sw $v1, 0xd8($a0)
label_0x6d9698:
    v0 = a1 ^ 1;                                                // 0x006d9698: xori $v0, $a1, 1
    s1 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006d969c: sltiu $s1, $v0, 1
    if (s1 == 0) goto label_0x6d96d4;                           // 0x006d96a0: beqz $s1, 0x6d96d4
    a3 = a2;                                                    // 0x006d96a4: move $a3, $a2
    s0 = *(int32_t*)((a0) + 0xd8);                              // 0x006d96a8: lw $s0, 0xd8($a0)
    v1 = *(int64_t*)(s0);                                       // 0x006d96ac: ld $v1, 0($s0)
    if (v1 == 0) goto label_0x6d9708;                           // 0x006d96b0: beqz $v1, 0x6d9708
    v0 = 3;                                                     // 0x006d96b4: addiu $v0, $zero, 3
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006d96b8: lw $v0, 8($s0)
    v1 = v1 + -1;                                               // 0x006d96bc: daddiu $v1, $v1, -1
    *(uint64_t*)(s0) = v1;                                      // 0x006d96c0: sd $v1, 0($s0)
    v0 = v0 + 1;                                                // 0x006d96c4: addiu $v0, $v0, 1
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006d96c8: sw $v0, 8($s0)
    t3 = *(int32_t*)((a0) + 0xc8);                              // 0x006d96cc: lw $t3, 0xc8($a0)
    a3 = a2;                                                    // 0x006d96d0: move $a3, $a2
label_0x6d96d4:
    a1 = *(int32_t*)((a0) + 0xcc);                              // 0x006d96d4: lw $a1, 0xcc($a0)
    t0 = t4;                                                    // 0x006d96d8: move $t0, $t4
    /* call function at address in t3 */                        // 0x006d96dc: jalr $t3
    a2 = a0 + 0x48;                                             // 0x006d96e0: addiu $a2, $a0, 0x48
    if (s1 == 0) goto label_0x6d9704;                           // 0x006d96e4: beqz $s1, 0x6d9704
    a0 = v0;                                                    // 0x006d96e8: move $a0, $v0
    v0 = *(int64_t*)(s0);                                       // 0x006d96ec: ld $v0, 0($s0)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006d96f0: lw $v1, 8($s0)
    v0 = v0 + 1;                                                // 0x006d96f4: daddiu $v0, $v0, 1
    v1 = v1 + -1;                                               // 0x006d96f8: addiu $v1, $v1, -1
    *(uint64_t*)(s0) = v0;                                      // 0x006d96fc: sd $v0, 0($s0)
    *(uint32_t*)((s0) + 8) = v1;                                // 0x006d9700: sw $v1, 8($s0)
label_0x6d9704:
    v0 = a0;                                                    // 0x006d9704: move $v0, $a0
label_0x6d9708:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d9708: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d970c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d9710: ld $s0, 0($sp)
    return;                                                     // 0x006d9714: jr $ra
    sp = sp + 0x30;                                             // 0x006d9718: addiu $sp, $sp, 0x30
}