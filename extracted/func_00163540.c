void func_00163540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00163540: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00163544: sd $ra, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x00163548: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0016354c: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00163550: sd $s1, 8($sp)
    s1 = 0;                                                     // 0x00163554: move $s1, $zero
    v0 = (s1 < 0xa) ? 1 : 0;                                    // 0x00163558: slti $v0, $s1, 0xa
    /* nop */                                                   // 0x0016355c: nop 
label_0x163560:
    if (v0 == 0) goto label_0x163594;                           // 0x00163560: beqz $v0, 0x163594
    s1 = s1 + 1;                                                // 0x00163564: addiu $s1, $s1, 1
    a1 = 1;                                                     // 0x00163568: addiu $a1, $zero, 1
    func_00163fe8();  // 163fe8                                 // 0x0016356c: jal 0x163fe8
    a0 = s0;                                                    // 0x00163570: move $a0, $s0
    func_0012bd00();  // 12bd00                                 // 0x00163574: jal 0x12bd00
    /* nop */                                                   // 0x00163578: nop 
    a0 = s0;                                                    // 0x0016357c: move $a0, $s0
    func_00163fe8();  // 163fe8                                 // 0x00163580: jal 0x163fe8
    a1 = 0;                                                     // 0x00163584: move $a1, $zero
    v0 = *(int32_t*)((s0) + 0x60);                              // 0x00163588: lw $v0, 0x60($s0)
    if (v0 != 0) goto label_0x163560;                           // 0x0016358c: bnez $v0, 0x163560
    v0 = (s1 < 0xa) ? 1 : 0;                                    // 0x00163590: slti $v0, $s1, 0xa
label_0x163594:
    s0 = *(int64_t*)(sp);                                       // 0x00163594: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00163598: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0016359c: ld $ra, 0x10($sp)
    return;                                                     // 0x001635a0: jr $ra
    sp = sp + 0x20;                                             // 0x001635a4: addiu $sp, $sp, 0x20
}