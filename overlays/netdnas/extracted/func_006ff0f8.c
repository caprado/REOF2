void func_006ff0f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006ff0f8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006ff0fc: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006ff100: sd $ra, 0x40($sp)
    func_006e0128();  // 6e0128                                 // 0x006ff104: jal 0x6e0128
    a0 = 0x28;                                                  // 0x006ff108: addiu $a0, $zero, 0x28
    s0 = v0;                                                    // 0x006ff10c: move $s0, $v0
    if (s0 != 0) { *(uint32_t*)(s0) = 0; goto label_0x6ff140; } // 0x006ff110: bnezl $s0, 0x6ff140
    /* (delay slot executed only when the branch above is taken) */  // 0x006ff114: sw $zero, 0($s0)
    v0 = 0x76;                                                  // 0x006ff118: addiu $v0, $zero, 0x76
    a0 = 0xd;                                                   // 0x006ff11c: addiu $a0, $zero, 0xd
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ff120: sw $v0, 0x2c($sp)
    a1 = 0xcc;                                                  // 0x006ff124: addiu $a1, $zero, 0xcc
    a2 = 0x21;                                                  // 0x006ff128: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006ff12c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ff130: jal 0x6d2f80
    t0 = 0;                                                     // 0x006ff134: move $t0, $zero
label_0x6ff138:
    goto label_0x6ff1b0;                                        // 0x006ff138: b 0x6ff1b0
    v0 = 0;                                                     // 0x006ff13c: move $v0, $zero
label_0x6ff140:
    func_006bf6f8();  // 6bf6f8                                 // 0x006ff140: jal 0x6bf6f8
    a0 = 2;                                                     // 0x006ff144: addiu $a0, $zero, 2
    if (v0 == 0) goto label_0x6ff138;                           // 0x006ff148: beqz $v0, 0x6ff138
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006ff14c: sw $v0, 4($s0)
    func_006fe808();  // 6fe808                                 // 0x006ff150: jal 0x6fe808
    /* nop */                                                   // 0x006ff154: nop 
    if (v0 == 0) goto label_0x6ff138;                           // 0x006ff158: beqz $v0, 0x6ff138
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006ff15c: sw $v0, 8($s0)
    func_006c0010();  // 6c0010                                 // 0x006ff160: jal 0x6c0010
    /* nop */                                                   // 0x006ff164: nop 
    if (v0 == 0) goto label_0x6ff138;                           // 0x006ff168: beqz $v0, 0x6ff138
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006ff16c: sw $v0, 0xc($s0)
    func_007013e0();  // 7013e0                                 // 0x006ff170: jal 0x7013e0
    /* nop */                                                   // 0x006ff174: nop 
    if (v0 == 0) goto label_0x6ff138;                           // 0x006ff178: beqz $v0, 0x6ff138
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006ff17c: sw $v0, 0x10($s0)
    func_006c0010();  // 6c0010                                 // 0x006ff180: jal 0x6c0010
    /* nop */                                                   // 0x006ff184: nop 
    if (v0 == 0) goto label_0x6ff138;                           // 0x006ff188: beqz $v0, 0x6ff138
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x006ff18c: sw $v0, 0x14($s0)
    func_007009e0();  // 7009e0                                 // 0x006ff190: jal 0x7009e0
    /* nop */                                                   // 0x006ff194: nop 
    if (v0 == 0) goto label_0x6ff138;                           // 0x006ff198: beqz $v0, 0x6ff138
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x006ff19c: sw $v0, 0x18($s0)
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x006ff1a0: sw $zero, 0x1c($s0)
    v0 = s0;                                                    // 0x006ff1a4: move $v0, $s0
    *(uint32_t*)((s0) + 0x20) = 0;                              // 0x006ff1a8: sw $zero, 0x20($s0)
    *(uint32_t*)((s0) + 0x24) = 0;                              // 0x006ff1ac: sw $zero, 0x24($s0)
label_0x6ff1b0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006ff1b0: ld $ra, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006ff1b4: ld $s0, 0x30($sp)
    return;                                                     // 0x006ff1b8: jr $ra
    sp = sp + 0x50;                                             // 0x006ff1bc: addiu $sp, $sp, 0x50
}