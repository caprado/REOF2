void func_006b64b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b64b8: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006b64bc: sd $s0, 0($sp)
    s0 = a3;                                                    // 0x006b64c0: move $s0, $a3
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b64c4: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x006b64c8: move $s2, $a0
    a0 = s0;                                                    // 0x006b64cc: move $a0, $s0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b64d0: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b64d4: sd $s3, 0x18($sp)
    s3 = t0;                                                    // 0x006b64d8: move $s3, $t0
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b64dc: sd $s4, 0x20($sp)
    s4 = a2;                                                    // 0x006b64e0: move $s4, $a2
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006b64e4: sd $ra, 0x28($sp)
    func_006b6178();  // 6b6178                                 // 0x006b64e8: jal 0x6b6178
    s1 = a1;                                                    // 0x006b64ec: move $s1, $a1
    if (v0 < 0) goto label_0x6b6550;                            // 0x006b64f0: bltz $v0, 0x6b6550
    a1 = s1;                                                    // 0x006b64f4: move $a1, $s1
    a0 = s2;                                                    // 0x006b64f8: move $a0, $s2
    func_006b6268();  // 6b6268                                 // 0x006b64fc: jal 0x6b6268
    a2 = s0;                                                    // 0x006b6500: move $a2, $s0
    v1 = v0;                                                    // 0x006b6504: move $v1, $v0
    if (v1 < 0) goto label_0x6b6568;                            // 0x006b6508: bltz $v1, 0x6b6568
    v0 = -0x6a;                                                 // 0x006b650c: addiu $v0, $zero, -0x6a
    if (v1 != 0) goto label_0x6b6524;                           // 0x006b6510: bnez $v1, 0x6b6524
    v0 = 5;                                                     // 0x006b6514: addiu $v0, $zero, 5
    v0 = 1;                                                     // 0x006b6518: addiu $v0, $zero, 1
    *(uint32_t*)(s3) = v0;                                      // 0x006b651c: sw $v0, 0($s3)
    v0 = 5;                                                     // 0x006b6520: addiu $v0, $zero, 5
label_0x6b6524:
    if (s2 != v0) goto label_0x6b6540;                          // 0x006b6524: bne $s2, $v0, 0x6b6540
    /* nop */                                                   // 0x006b6528: nop 
    func_006b2658();  // 6b2658                                 // 0x006b652c: jal 0x6b2658
    a0 = s0 + 4;                                                // 0x006b6530: addiu $a0, $s0, 4
    goto label_0x6b6558;                                        // 0x006b6534: b 0x6b6558
    /* nop */                                                   // 0x006b6538: nop 
    /* nop */                                                   // 0x006b653c: nop 
label_0x6b6540:
    func_006b63c8();  // 6b63c8                                 // 0x006b6540: jal 0x6b63c8
    a0 = s0;                                                    // 0x006b6544: move $a0, $s0
    if (v0 >= 0) goto label_0x6b6558;                           // 0x006b6548: bgez $v0, 0x6b6558
    /* nop */                                                   // 0x006b654c: nop 
label_0x6b6550:
    goto label_0x6b6568;                                        // 0x006b6550: b 0x6b6568
    v0 = -0x6a;                                                 // 0x006b6554: addiu $v0, $zero, -0x6a
label_0x6b6558:
    func_006b7258();  // 6b7258                                 // 0x006b6558: jal 0x6b7258
    a0 = *(int32_t*)((s0) + 0x24);                              // 0x006b655c: lw $a0, 0x24($s0)
    *(uint32_t*)(s4) = v0;                                      // 0x006b6560: sw $v0, 0($s4)
    v0 = 0x28;                                                  // 0x006b6564: addiu $v0, $zero, 0x28
label_0x6b6568:
    s0 = *(int64_t*)(sp);                                       // 0x006b6568: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b656c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b6570: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b6574: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b6578: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006b657c: ld $ra, 0x28($sp)
    return;                                                     // 0x006b6580: jr $ra
    sp = sp + 0x30;                                             // 0x006b6584: addiu $sp, $sp, 0x30
}