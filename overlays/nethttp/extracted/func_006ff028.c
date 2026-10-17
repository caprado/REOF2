void func_006ff028() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006ff028: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006ff02c: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006ff030: sd $ra, 0x40($sp)
    func_006def58();  // 6def58                                 // 0x006ff034: jal 0x6def58
    a0 = 0x28;                                                  // 0x006ff038: addiu $a0, $zero, 0x28
    s0 = v0;                                                    // 0x006ff03c: move $s0, $v0
    if (s0 != 0) { *(uint32_t*)(s0) = 0; goto label_0x6ff070; } // 0x006ff040: bnezl $s0, 0x6ff070
    /* (delay slot executed only when the branch above is taken) */  // 0x006ff044: sw $zero, 0($s0)
    v0 = 0x76;                                                  // 0x006ff048: addiu $v0, $zero, 0x76
    a0 = 0xd;                                                   // 0x006ff04c: addiu $a0, $zero, 0xd
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ff050: sw $v0, 0x2c($sp)
    a1 = 0xcc;                                                  // 0x006ff054: addiu $a1, $zero, 0xcc
    a2 = 0x21;                                                  // 0x006ff058: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006ff05c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ff060: jal 0x6d3230
    t0 = 0;                                                     // 0x006ff064: move $t0, $zero
label_0x6ff068:
    goto label_0x6ff0e0;                                        // 0x006ff068: b 0x6ff0e0
    v0 = 0;                                                     // 0x006ff06c: move $v0, $zero
label_0x6ff070:
    func_006bf4d8();  // 6bf4d8                                 // 0x006ff070: jal 0x6bf4d8
    a0 = 2;                                                     // 0x006ff074: addiu $a0, $zero, 2
    if (v0 == 0) goto label_0x6ff068;                           // 0x006ff078: beqz $v0, 0x6ff068
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006ff07c: sw $v0, 4($s0)
    func_006fe738();  // 6fe738                                 // 0x006ff080: jal 0x6fe738
    /* nop */                                                   // 0x006ff084: nop 
    if (v0 == 0) goto label_0x6ff068;                           // 0x006ff088: beqz $v0, 0x6ff068
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006ff08c: sw $v0, 8($s0)
    func_006bfdf0();  // 6bfdf0                                 // 0x006ff090: jal 0x6bfdf0
    /* nop */                                                   // 0x006ff094: nop 
    if (v0 == 0) goto label_0x6ff068;                           // 0x006ff098: beqz $v0, 0x6ff068
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006ff09c: sw $v0, 0xc($s0)
    func_00701310();  // 701310                                 // 0x006ff0a0: jal 0x701310
    /* nop */                                                   // 0x006ff0a4: nop 
    if (v0 == 0) goto label_0x6ff068;                           // 0x006ff0a8: beqz $v0, 0x6ff068
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006ff0ac: sw $v0, 0x10($s0)
    func_006bfdf0();  // 6bfdf0                                 // 0x006ff0b0: jal 0x6bfdf0
    /* nop */                                                   // 0x006ff0b4: nop 
    if (v0 == 0) goto label_0x6ff068;                           // 0x006ff0b8: beqz $v0, 0x6ff068
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x006ff0bc: sw $v0, 0x14($s0)
    func_00700910();  // 700910                                 // 0x006ff0c0: jal 0x700910
    /* nop */                                                   // 0x006ff0c4: nop 
    if (v0 == 0) goto label_0x6ff068;                           // 0x006ff0c8: beqz $v0, 0x6ff068
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x006ff0cc: sw $v0, 0x18($s0)
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x006ff0d0: sw $zero, 0x1c($s0)
    v0 = s0;                                                    // 0x006ff0d4: move $v0, $s0
    *(uint32_t*)((s0) + 0x20) = 0;                              // 0x006ff0d8: sw $zero, 0x20($s0)
    *(uint32_t*)((s0) + 0x24) = 0;                              // 0x006ff0dc: sw $zero, 0x24($s0)
label_0x6ff0e0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006ff0e0: ld $ra, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006ff0e4: ld $s0, 0x30($sp)
    return;                                                     // 0x006ff0e8: jr $ra
    sp = sp + 0x50;                                             // 0x006ff0ec: addiu $sp, $sp, 0x50
}