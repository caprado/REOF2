void func_006d4708() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d4708: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d470c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d4710: sd $ra, 0x10($sp)
    func_006def58();  // 6def58                                 // 0x006d4714: jal 0x6def58
    a0 = 0x10;                                                  // 0x006d4718: addiu $a0, $zero, 0x10
    s0 = v0;                                                    // 0x006d471c: move $s0, $v0
    if (s0 == 0) goto label_0x6d4750;                           // 0x006d4720: beqz $s0, 0x6d4750
    a0 = s0;                                                    // 0x006d4724: move $a0, $s0
    *(uint32_t*)(s0) = 0;                                       // 0x006d4728: sw $zero, 0($s0)
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006d472c: sw $zero, 0xc($s0)
    func_006d4650();  // 6d4650                                 // 0x006d4730: jal 0x6d4650
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x006d4734: sw $zero, 8($s0)
    if (v0 != 0) goto label_0x6d476c;                           // 0x006d4738: bnez $v0, 0x6d476c
    v0 = s0;                                                    // 0x006d473c: move $v0, $s0
    if (s0 == 0) goto label_0x6d4754;                           // 0x006d4740: beqz $s0, 0x6d4754
    a0 = 6;                                                     // 0x006d4744: addiu $a0, $zero, 6
    func_006defa8();  // 6defa8                                 // 0x006d4748: jal 0x6defa8
    a0 = s0;                                                    // 0x006d474c: move $a0, $s0
label_0x6d4750:
    a0 = 6;                                                     // 0x006d4750: addiu $a0, $zero, 6
label_0x6d4754:
    a1 = 0x75;                                                  // 0x006d4754: addiu $a1, $zero, 0x75
    a2 = 0x21;                                                  // 0x006d4758: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006d475c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006d4760: jal 0x6d3230
    t0 = 0;                                                     // 0x006d4764: move $t0, $zero
    v0 = 0;                                                     // 0x006d4768: move $v0, $zero
label_0x6d476c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d476c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d4770: ld $s0, 0($sp)
    return;                                                     // 0x006d4774: jr $ra
    sp = sp + 0x20;                                             // 0x006d4778: addiu $sp, $sp, 0x20
}