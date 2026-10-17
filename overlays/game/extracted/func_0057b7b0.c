void func_0057b7b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0057b7b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0057b7b4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057b7b8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0057b7bc: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0057b7c0: move $s1, $a1
    func_001afb50();  // 1afb50                                 // 0x0057b7c4: jal 0x1afb50
    s0 = a0;                                                    // 0x0057b7c8: move $s0, $a0
    if (v0 == 0) goto label_0x57b850;                           // 0x0057b7cc: beqz $v0, 0x57b850
    /* nop */                                                   // 0x0057b7d0: nop 
    v1 = *(uint8_t*)((s0) + 0xbb4);                             // 0x0057b7d4: lbu $v1, 0xbb4($s0)
    a0 = 1;                                                     // 0x0057b7d8: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x57b850;                          // 0x0057b7dc: beq $v1, $a0, 0x57b850
    /* nop */                                                   // 0x0057b7e0: nop 
    v1 = *(uint8_t*)((s0) + 0xbb2);                             // 0x0057b7e4: lbu $v1, 0xbb2($s0)
    if (v1 != a0) goto label_0x57b850;                          // 0x0057b7e8: bne $v1, $a0, 0x57b850
    v1 = s1 & 0xff;                                             // 0x0057b7ec: andi $v1, $s1, 0xff
    at = (v1 < 4) ? 1 : 0;                                      // 0x0057b7f0: slti $at, $v1, 4
    if (at == 0) goto label_0x57b850;                           // 0x0057b7f4: beqz $at, 0x57b850
    /* nop */                                                   // 0x0057b7f8: nop 
    v1 = *(uint8_t*)((s0) + 0xc49);                             // 0x0057b7fc: lbu $v1, 0xc49($s0)
    if (v1 != 0) goto label_0x57b850;                           // 0x0057b800: bnez $v1, 0x57b850
    a0 = s0;                                                    // 0x0057b804: move $a0, $s0
    func_00660e80();  // 660e80                                 // 0x0057b808: jal 0x660e80
    /* nop */                                                   // 0x0057b80c: nop 
    if (v0 == 0) goto label_0x57b850;                           // 0x0057b810: beqz $v0, 0x57b850
    v1 = s1 & 0xff;                                             // 0x0057b814: andi $v1, $s1, 0xff
    v0 = 0x72 << 16;                                            // 0x0057b818: lui $v0, 0x72
    v0 = 0x007182d0;  // v0 + -0x7d30                           // 0x0057b81c: addiu $v0, $v0, -0x7d30
    a0 = v1 << 2;                                               // 0x0057b820: sll $a0, $v1, 2
    v0 = v0 + a0;                                               // 0x0057b824: addu $v0, $v0, $a0
    at = 0x31 << 16;                                            // 0x0057b828: lui $at, 0x31
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x0057b82c: lhu $v1, 0x37ba($at)
    a0 = s0;                                                    // 0x0057b830: move $a0, $s0
    v0 = *(int32_t*)(v0);                                       // 0x0057b834: lw $v0, 0($v0)
    v0 = v0 + v1;                                               // 0x0057b838: addu $v0, $v0, $v1
    a2 = *(uint8_t*)(v0);                                       // 0x0057b83c: lbu $a2, 0($v0)
    func_0057b730();  // 57b730                                 // 0x0057b840: jal 0x57b730
    a1 = 0;                                                     // 0x0057b844: move $a1, $zero
    v1 = 1;                                                     // 0x0057b848: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc49) = v1;                             // 0x0057b84c: sb $v1, 0xc49($s0)
label_0x57b850:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0057b850: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057b854: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057b858: lq $s0, 0($sp)
    return;                                                     // 0x0057b85c: jr $ra
    sp = sp + 0x30;                                             // 0x0057b860: addiu $sp, $sp, 0x30
}