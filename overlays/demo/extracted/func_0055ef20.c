void func_0055ef20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055ef20: addiu $sp, $sp, -0x10
    v1 = 4;                                                     // 0x0055ef24: addiu $v1, $zero, 4
    *(uint64_t*)(sp) = ra;                                      // 0x0055ef28: sd $ra, 0($sp)
    a3 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055ef2c: lw $a3, -0x6064($gp)
    a2 = *(uint8_t*)((a3) + 2);                                 // 0x0055ef30: lbu $a2, 2($a3)
    if (a2 == v1) goto label_0x55f098;                          // 0x0055ef34: beq $a2, $v1, 0x55f098
    /* nop */                                                   // 0x0055ef38: nop 
    v1 = 3;                                                     // 0x0055ef3c: addiu $v1, $zero, 3
    if (a2 == v1) goto label_0x55f074;                          // 0x0055ef40: beq $a2, $v1, 0x55f074
    /* nop */                                                   // 0x0055ef44: nop 
    a0 = 2;                                                     // 0x0055ef48: addiu $a0, $zero, 2
    if (a2 == a0) goto label_0x55efd8;                          // 0x0055ef4c: beq $a2, $a0, 0x55efd8
    /* nop */                                                   // 0x0055ef50: nop 
    v1 = 1;                                                     // 0x0055ef54: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x55efb4;                          // 0x0055ef58: beq $a2, $v1, 0x55efb4
    /* nop */                                                   // 0x0055ef5c: nop 
    if (a2 == 0) goto label_0x55ef70;                           // 0x0055ef60: beqz $a2, 0x55ef70
    /* nop */                                                   // 0x0055ef64: nop 
    goto label_0x55f0c0;                                        // 0x0055ef68: b 0x55f0c0
    ra = *(int64_t*)(sp);                                       // 0x0055ef6c: ld $ra, 0($sp)
label_0x55ef70:
    func_001adbe0();  // 1adbe0                                 // 0x0055ef70: jal 0x1adbe0
    /* nop */                                                   // 0x0055ef74: nop 
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055ef78: lw $v0, -0x6064($gp)
    a0 = 0xa;                                                   // 0x0055ef7c: addiu $a0, $zero, 0xa
    *(uint32_t*)((v0) + 0x164) = 0;                             // 0x0055ef80: sw $zero, 0x164($v0)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055ef84: lw $v0, -0x6064($gp)
    func_001bb9e0();  // 1bb9e0                                 // 0x0055ef88: jal 0x1bb9e0
    *(uint32_t*)((v0) + 0x168) = a0;                            // 0x0055ef8c: sw $a0, 0x168($v0)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055ef90: lw $v1, -0x6064($gp)
    a0 = 0x56 << 16;                                            // 0x0055ef94: lui $a0, 0x56
    a0 = 0x0055f0d0;  // a0 + -0xf30                            // 0x0055ef98: addiu $a0, $a0, -0xf30
    v0 = *(uint8_t*)((v1) + 2);                                 // 0x0055ef9c: lbu $v0, 2($v1)
    v0 = v0 + 1;                                                // 0x0055efa0: addiu $v0, $v0, 1
    func_001af280();  // 1af280                                 // 0x0055efa4: jal 0x1af280
    *(uint8_t*)((v1) + 2) = v0;                                 // 0x0055efa8: sb $v0, 2($v1)
    goto label_0x55f0bc;                                        // 0x0055efac: b 0x55f0bc
    /* nop */                                                   // 0x0055efb0: nop 
label_0x55efb4:
    v1 = *(int32_t*)((a3) + 0x168);                             // 0x0055efb4: lw $v1, 0x168($a3)
    v1 = v1 + -1;                                               // 0x0055efb8: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x55f0bc;                           // 0x0055efbc: bnez $v1, 0x55f0bc
    *(uint32_t*)((a3) + 0x168) = v1;                            // 0x0055efc0: sw $v1, 0x168($a3)
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055efc4: lw $a0, -0x6064($gp)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x0055efc8: lbu $v1, 2($a0)
    v1 = v1 + 1;                                                // 0x0055efcc: addiu $v1, $v1, 1
    goto label_0x55f0bc;                                        // 0x0055efd0: b 0x55f0bc
    *(uint8_t*)((a0) + 2) = v1;                                 // 0x0055efd4: sb $v1, 2($a0)
label_0x55efd8:
    a1 = a1 & 0xffff;                                           // 0x0055efd8: andi $a1, $a1, 0xffff
    v1 = a1 & 0x10;                                             // 0x0055efdc: andi $v1, $a1, 0x10
    if (v1 == 0) goto label_0x55f010;                           // 0x0055efe0: beqz $v1, 0x55f010
    v1 = a1 & 8;                                                // 0x0055efe4: andi $v1, $a1, 8
    func_001b8000();  // 1b8000                                 // 0x0055efe8: jal 0x1b8000
    a0 = 1;                                                     // 0x0055efec: addiu $a0, $zero, 1
    at = 0x31 << 16;                                            // 0x0055eff0: lui $at, 0x31
    func_001bdc10();  // 1bdc10                                 // 0x0055eff4: jal 0x1bdc10
    a0 = g_00313867;  // Global at 0x00313867                   // 0x0055eff8: lbu $a0, 0x3867($at)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055effc: lw $v1, -0x6064($gp)
    a0 = 3;                                                     // 0x0055f000: addiu $a0, $zero, 3
    goto label_0x55f0bc;                                        // 0x0055f004: b 0x55f0bc
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x0055f008: sb $a0, 2($v1)
    v1 = a1 & 8;                                                // 0x0055f00c: andi $v1, $a1, 8
label_0x55f010:
    if (v1 == 0) goto label_0x55f044;                           // 0x0055f010: beqz $v1, 0x55f044
    v1 = a1 & 4;                                                // 0x0055f014: andi $v1, $a1, 4
    at = 0x31 << 16;                                            // 0x0055f018: lui $at, 0x31
    v1 = 1;                                                     // 0x0055f01c: addiu $v1, $zero, 1
    a1 = g_00313867;  // Global at 0x00313867                   // 0x0055f020: lbu $a1, 0x3867($at)
    if (a1 != v1) goto label_0x55f0bc;                          // 0x0055f024: bne $a1, $v1, 0x55f0bc
    /* nop */                                                   // 0x0055f028: nop 
    func_001b8000();  // 1b8000                                 // 0x0055f02c: jal 0x1b8000
    /* nop */                                                   // 0x0055f030: nop 
    at = 0x31 << 16;                                            // 0x0055f034: lui $at, 0x31
    goto label_0x55f0bc;                                        // 0x0055f038: b 0x55f0bc
    g_00313867 = 0;  // Global at 0x00313867                    // 0x0055f03c: sb $zero, 0x3867($at)
    v1 = a1 & 4;                                                // 0x0055f040: andi $v1, $a1, 4
label_0x55f044:
    if (v1 == 0) goto label_0x55f0bc;                           // 0x0055f044: beqz $v1, 0x55f0bc
    /* nop */                                                   // 0x0055f048: nop 
    at = 0x31 << 16;                                            // 0x0055f04c: lui $at, 0x31
    v1 = g_00313867;  // Global at 0x00313867                   // 0x0055f050: lbu $v1, 0x3867($at)
    if (v1 != 0) goto label_0x55f0bc;                           // 0x0055f054: bnez $v1, 0x55f0bc
    /* nop */                                                   // 0x0055f058: nop 
    func_001b8000();  // 1b8000                                 // 0x0055f05c: jal 0x1b8000
    /* nop */                                                   // 0x0055f060: nop 
    v1 = 1;                                                     // 0x0055f064: addiu $v1, $zero, 1
    at = 0x31 << 16;                                            // 0x0055f068: lui $at, 0x31
    goto label_0x55f0bc;                                        // 0x0055f06c: b 0x55f0bc
    g_00313867 = v1;  // Global at 0x00313867                   // 0x0055f070: sb $v1, 0x3867($at)
label_0x55f074:
    v0 = 0xa;                                                   // 0x0055f074: addiu $v0, $zero, 0xa
    a0 = 9;                                                     // 0x0055f078: addiu $a0, $zero, 9
    func_001bb9e0();  // 1bb9e0                                 // 0x0055f07c: jal 0x1bb9e0
    *(uint32_t*)((a3) + 0x168) = v0;                            // 0x0055f080: sw $v0, 0x168($a3)
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055f084: lw $a0, -0x6064($gp)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x0055f088: lbu $v1, 2($a0)
    v1 = v1 + 1;                                                // 0x0055f08c: addiu $v1, $v1, 1
    goto label_0x55f0bc;                                        // 0x0055f090: b 0x55f0bc
    *(uint8_t*)((a0) + 2) = v1;                                 // 0x0055f094: sb $v1, 2($a0)
label_0x55f098:
    v1 = *(int32_t*)((a3) + 0x168);                             // 0x0055f098: lw $v1, 0x168($a3)
    v1 = v1 + -1;                                               // 0x0055f09c: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x55f0bc;                           // 0x0055f0a0: bnez $v1, 0x55f0bc
    *(uint32_t*)((a3) + 0x168) = v1;                            // 0x0055f0a4: sw $v1, 0x168($a3)
    a0 = 0x56 << 16;                                            // 0x0055f0a8: lui $a0, 0x56
    func_001af2f0();  // 1af2f0                                 // 0x0055f0ac: jal 0x1af2f0
    a0 = 0x0055f0d0;  // a0 + -0xf30                            // 0x0055f0b0: addiu $a0, $a0, -0xf30
    func_0055c790();  // 55c790                                 // 0x0055f0b4: jal 0x55c790
    /* nop */                                                   // 0x0055f0b8: nop 
label_0x55f0bc:
    ra = *(int64_t*)(sp);                                       // 0x0055f0bc: ld $ra, 0($sp)
label_0x55f0c0:
    return;                                                     // 0x0055f0c0: jr $ra
    sp = sp + 0x10;                                             // 0x0055f0c4: addiu $sp, $sp, 0x10
}