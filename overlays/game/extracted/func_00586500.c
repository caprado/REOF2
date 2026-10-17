void func_00586500() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00586500: addiu $sp, $sp, -0x70
    v1 = 0x39 << 16;                                            // 0x00586504: lui $v1, 0x39
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00586508: sd $ra, 0x60($sp)
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x0058650c: addiu $v1, $v1, 0x7b40
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00586510: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00586514: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x00586518: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0058651c: sq $s3, 0x30($sp)
    a0 = a0 & 0xff;                                             // 0x00586520: andi $a0, $a0, 0xff
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00586524: sq $s2, 0x20($sp)
    v0 = a0 << 4;                                               // 0x00586528: sll $v0, $a0, 4
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058652c: sq $s1, 0x10($sp)
    a0 = v0 - a0;                                               // 0x00586530: subu $a0, $v0, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00586534: sq $s0, 0($sp)
    a0 = a0 << 2;                                               // 0x00586538: sll $a0, $a0, 2
    s0 = v1 + a0;                                               // 0x0058653c: addu $s0, $v1, $a0
    v0 = -0x41;                                                 // 0x00586540: addiu $v0, $zero, -0x41
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x00586544: lw $v1, 0x18($s0)
    s4 = a1;                                                    // 0x00586548: move $s4, $a1
    s2 = 0;                                                     // 0x0058654c: move $s2, $zero
    v0 = v1 & v0;                                               // 0x00586550: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x00586554: sw $v0, 0x18($s0)
    v0 = *(int8_t*)(s0);                                        // 0x00586558: lb $v0, 0($s0)
    if (v0 == 0) goto label_0x586570;                           // 0x0058655c: beqz $v0, 0x586570
    s1 = 0;                                                     // 0x00586560: move $s1, $zero
    v0 = *(int16_t*)((s0) + 0x24);                              // 0x00586564: lh $v0, 0x24($s0)
    if (v0 > 0) goto label_0x586584;                            // 0x00586568: bgtz $v0, 0x586584
    /* nop */                                                   // 0x0058656c: nop 
label_0x586570:
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x00586570: lw $v1, 0x18($s0)
    v0 = 0;                                                     // 0x00586574: move $v0, $zero
    v1 = v1 | 0x40;                                             // 0x00586578: ori $v1, $v1, 0x40
    goto label_0x586628;                                        // 0x0058657c: b 0x586628
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x00586580: sw $v1, 0x18($s0)
label_0x586584:
    v0 = *(uint16_t*)((s0) + 0x28);                             // 0x00586584: lhu $v0, 0x28($s0)
    if (v0 == 0) goto label_0x586628;                           // 0x00586588: beqz $v0, 0x586628
    v0 = s1;                                                    // 0x0058658c: move $v0, $s1
    func_00588c60();  // 588c60                                 // 0x00586590: jal 0x588c60
    a0 = s0;                                                    // 0x00586594: move $a0, $s0
    s3 = *(int32_t*)(v0);                                       // 0x00586598: lw $s3, 0($v0)
    v0 = s3 & 1;                                                // 0x0058659c: andi $v0, $s3, 1
    if (v0 == 0) goto label_0x5865b8;                           // 0x005865a0: beqz $v0, 0x5865b8
    a1 = s4;                                                    // 0x005865a4: move $a1, $s4
    func_00586cc0();  // 586cc0                                 // 0x005865a8: jal 0x586cc0
    a0 = s0;                                                    // 0x005865ac: move $a0, $s0
    s2 = (int64_t)v0 << 0x38;                                   // 0x005865b0: dsll32 $s2, $v0, 0x18
    s2 = (int64_t)s2 >> 0x38;                                   // 0x005865b4: dsra32 $s2, $s2, 0x18
label_0x5865b8:
    a0 = *(int16_t*)((s0) + 0x24);                              // 0x005865b8: lh $a0, 0x24($s0)
    if (a0 <= 0) goto label_0x58660c;                           // 0x005865bc: blez $a0, 0x58660c
    v1 = (int64_t)s2 << 0x38;                                   // 0x005865c0: dsll32 $v1, $s2, 0x18
    if (s2 == 0) goto label_0x586608;                           // 0x005865c4: beqz $s2, 0x586608
    v1 = (int64_t)s2 << 0x38;                                   // 0x005865c8: dsll32 $v1, $s2, 0x18
    v0 = 1;                                                     // 0x005865cc: addiu $v0, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005865d0: dsra32 $v1, $v1, 0x18
    if (v1 != v0) goto label_0x5865e0;                          // 0x005865d4: bne $v1, $v0, 0x5865e0
    v0 = a0 + -1;                                               // 0x005865d8: addiu $v0, $a0, -1
    *(uint16_t*)((s0) + 0x24) = v0;                             // 0x005865dc: sh $v0, 0x24($s0)
label_0x5865e0:
    v0 = *(int16_t*)((s0) + 0x24);                              // 0x005865e0: lh $v0, 0x24($s0)
    if (v0 > 0) goto label_0x586608;                            // 0x005865e4: bgtz $v0, 0x586608
    s1 = 1;                                                     // 0x005865e8: addiu $s1, $zero, 1
    v0 = 4 << 16;                                               // 0x005865ec: lui $v0, 4
    v0 = s3 & v0;                                               // 0x005865f0: and $v0, $s3, $v0
    if (v0 == 0) goto label_0x586608;                           // 0x005865f4: beqz $v0, 0x586608
    a0 = s5;                                                    // 0x005865f8: move $a0, $s5
    func_005860c0();  // 5860c0                                 // 0x005865fc: jal 0x5860c0
    /* nop */                                                   // 0x00586600: nop 
    s1 = 2;                                                     // 0x00586604: addiu $s1, $zero, 2
label_0x586608:
    v1 = (int64_t)s2 << 0x38;                                   // 0x00586608: dsll32 $v1, $s2, 0x18
label_0x58660c:
    v0 = 3;                                                     // 0x0058660c: addiu $v0, $zero, 3
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00586610: dsra32 $v1, $v1, 0x18
    if (v1 != v0) goto label_0x586624;                          // 0x00586614: bne $v1, $v0, 0x586624
    /* nop */                                                   // 0x00586618: nop 
    s1 = (int64_t)v0 << 0x38;                                   // 0x0058661c: dsll32 $s1, $v0, 0x18
    s1 = (int64_t)s1 >> 0x38;                                   // 0x00586620: dsra32 $s1, $s1, 0x18
label_0x586624:
    v0 = s1;                                                    // 0x00586624: move $v0, $s1
label_0x586628:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00586628: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0058662c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00586630: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00586634: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00586638: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058663c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00586640: lq $s0, 0($sp)
    return;                                                     // 0x00586644: jr $ra
    sp = sp + 0x70;                                             // 0x00586648: addiu $sp, $sp, 0x70
}