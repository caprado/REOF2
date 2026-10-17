void func_006ea6c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ea6c8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ea6cc: sd $s1, 0x10($sp)
    s1 = a0;                                                    // 0x006ea6d0: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006ea6d4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ea6d8: sd $ra, 0x20($sp)
    func_006def58();  // 6def58                                 // 0x006ea6dc: jal 0x6def58
    a0 = 0x198;                                                 // 0x006ea6e0: addiu $a0, $zero, 0x198
    s0 = v0;                                                    // 0x006ea6e4: move $s0, $v0
    if (s0 == 0) goto label_0x6ea70c;                           // 0x006ea6e8: beqz $s0, 0x6ea70c
    a0 = s0;                                                    // 0x006ea6ec: move $a0, $s0
    a1 = 0;                                                     // 0x006ea6f0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006ea6f4: jal 0x107c70
    a2 = 0x198;                                                 // 0x006ea6f8: addiu $a2, $zero, 0x198
    func_006d4708();  // 6d4708                                 // 0x006ea6fc: jal 0x6d4708
    /* nop */                                                   // 0x006ea700: nop 
    if (v0 != 0) goto label_0x6ea72c;                           // 0x006ea704: bnez $v0, 0x6ea72c
    *(uint32_t*)((s0) + 0xf8) = v0;                             // 0x006ea708: sw $v0, 0xf8($s0)
label_0x6ea70c:
    a0 = 0x14;                                                  // 0x006ea70c: addiu $a0, $zero, 0x14
    a1 = 0x93;                                                  // 0x006ea710: addiu $a1, $zero, 0x93
    a2 = 0x21;                                                  // 0x006ea714: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006ea718: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ea71c: jal 0x6d3230
    t0 = 0;                                                     // 0x006ea720: move $t0, $zero
    goto label_0x6ea774;                                        // 0x006ea724: b 0x6ea774
    v0 = 0;                                                     // 0x006ea728: move $v0, $zero
label_0x6ea72c:
    func_006d4708();  // 6d4708                                 // 0x006ea72c: jal 0x6d4708
    /* nop */                                                   // 0x006ea730: nop 
    if (v0 == 0) goto label_0x6ea758;                           // 0x006ea734: beqz $v0, 0x6ea758
    *(uint32_t*)((s0) + 0xfc) = v0;                             // 0x006ea738: sw $v0, 0xfc($s0)
    *(uint32_t*)((s1) + 0x54) = s0;                             // 0x006ea73c: sw $s0, 0x54($s1)
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006ea740: lw $v0, 8($s1)
    v1 = *(int32_t*)((v0) + 8);                                 // 0x006ea744: lw $v1, 8($v0)
    /* call function at address in v1 */                        // 0x006ea748: jalr $v1
    a0 = s1;                                                    // 0x006ea74c: move $a0, $s1
    goto label_0x6ea774;                                        // 0x006ea750: b 0x6ea774
    v0 = 1;                                                     // 0x006ea754: addiu $v0, $zero, 1
label_0x6ea758:
    a0 = 0x14;                                                  // 0x006ea758: addiu $a0, $zero, 0x14
    a1 = 0x93;                                                  // 0x006ea75c: addiu $a1, $zero, 0x93
    a2 = 0x21;                                                  // 0x006ea760: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006ea764: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ea768: jal 0x6d3230
    t0 = 0;                                                     // 0x006ea76c: move $t0, $zero
    v0 = 0;                                                     // 0x006ea770: move $v0, $zero
label_0x6ea774:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ea774: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ea778: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ea77c: ld $s0, 0($sp)
    return;                                                     // 0x006ea780: jr $ra
    sp = sp + 0x30;                                             // 0x006ea784: addiu $sp, $sp, 0x30
}