void func_00700008() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00700008: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x0070000c: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00700010: sd $ra, 0x40($sp)
    func_006def58();  // 6def58                                 // 0x00700014: jal 0x6def58
    a0 = 0x10;                                                  // 0x00700018: addiu $a0, $zero, 0x10
    s0 = v0;                                                    // 0x0070001c: move $s0, $v0
    if (s0 != 0) { v0 = 1; goto label_0x700050; }               // 0x00700020: bnezl $s0, 0x700050
    /* (delay slot executed only when the branch above is taken) */  // 0x00700024: addiu $v0, $zero, 1
    v0 = 0xec;                                                  // 0x00700028: addiu $v0, $zero, 0xec
    a0 = 0xd;                                                   // 0x0070002c: addiu $a0, $zero, 0xd
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00700030: sw $v0, 0x2c($sp)
    a1 = 0xce;                                                  // 0x00700034: addiu $a1, $zero, 0xce
    a2 = 0x21;                                                  // 0x00700038: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x0070003c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x00700040: jal 0x6d3230
    t0 = 0;                                                     // 0x00700044: move $t0, $zero
label_0x700048:
    goto label_0x700084;                                        // 0x00700048: b 0x700084
    v0 = 0;                                                     // 0x0070004c: move $v0, $zero
label_0x700050:
    func_006fff48();  // 6fff48                                 // 0x00700050: jal 0x6fff48
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x00700054: sw $v0, 0xc($s0)
    if (v0 == 0) goto label_0x700048;                           // 0x00700058: beqz $v0, 0x700048
    *(uint32_t*)(s0) = v0;                                      // 0x0070005c: sw $v0, 0($s0)
    func_006fe738();  // 6fe738                                 // 0x00700060: jal 0x6fe738
    /* nop */                                                   // 0x00700064: nop 
    if (v0 == 0) goto label_0x700048;                           // 0x00700068: beqz $v0, 0x700048
    *(uint32_t*)((s0) + 4) = v0;                                // 0x0070006c: sw $v0, 4($s0)
    func_006bf4d8();  // 6bf4d8                                 // 0x00700070: jal 0x6bf4d8
    a0 = 3;                                                     // 0x00700074: addiu $a0, $zero, 3
    *(uint32_t*)((s0) + 8) = v0;                                // 0x00700078: sw $v0, 8($s0)
    if (v0 == 0) s0 = 0;                                        // 0x0070007c: movz $s0, $zero, $v0
    v0 = s0;                                                    // 0x00700080: move $v0, $s0
label_0x700084:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00700084: ld $ra, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x00700088: ld $s0, 0x30($sp)
    return;                                                     // 0x0070008c: jr $ra
    sp = sp + 0x50;                                             // 0x00700090: addiu $sp, $sp, 0x50
}