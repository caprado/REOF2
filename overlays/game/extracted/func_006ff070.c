void func_006ff070() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ff070: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ff074: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ff078: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xd6b);                             // 0x006ff07c: lbu $v0, 0xd6b($a0)
    if (v0 != 0) goto label_0x6ff0dc;                           // 0x006ff080: bnez $v0, 0x6ff0dc
    s0 = a0;                                                    // 0x006ff084: move $s0, $a0
    func_00612150();  // 612150                                 // 0x006ff088: jal 0x612150
    a1 = 0xfa;                                                  // 0x006ff08c: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x6ff0dc;                           // 0x006ff090: beqz $v0, 0x6ff0dc
    /* nop */                                                   // 0x006ff094: nop 
    v0 = 0x4316 << 16;                                          // 0x006ff098: lui $v0, 0x4316
    a0 = s0;                                                    // 0x006ff09c: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006ff0a0: mtc1 $v0, $f12
    func_006fef60();  // 6fef60                                 // 0x006ff0a4: jal 0x6fef60
    a1 = 0 | 0x8000;                                            // 0x006ff0a8: ori $a1, $zero, 0x8000
    if (v0 == 0) goto label_0x6ff0cc;                           // 0x006ff0ac: beqz $v0, 0x6ff0cc
    a0 = s0;                                                    // 0x006ff0b0: move $a0, $s0
    func_00702300();  // 702300                                 // 0x006ff0b4: jal 0x702300
    a0 = s0;                                                    // 0x006ff0b8: move $a0, $s0
    if (v0 == 0) goto label_0x6ff0dc;                           // 0x006ff0bc: beqz $v0, 0x6ff0dc
    /* nop */                                                   // 0x006ff0c0: nop 
    goto label_0x6ff100;                                        // 0x006ff0c4: b 0x6ff100
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ff0c8: ld $ra, 0x10($sp)
label_0x6ff0cc:
    func_00702220();  // 702220                                 // 0x006ff0cc: jal 0x702220
    /* nop */                                                   // 0x006ff0d0: nop 
    goto label_0x6ff0fc;                                        // 0x006ff0d4: b 0x6ff0fc
    /* nop */                                                   // 0x006ff0d8: nop 
label_0x6ff0dc:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006ff0dc: lbu $v1, 9($s0)
    v0 = 0x75 << 16;                                            // 0x006ff0e0: lui $v0, 0x75
    v0 = 0x0074ff70;  // v0 + -0x90                             // 0x006ff0e4: addiu $v0, $v0, -0x90
    v1 = v1 << 2;                                               // 0x006ff0e8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006ff0ec: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006ff0f0: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006ff0f4: jalr $v0
    a0 = s0;                                                    // 0x006ff0f8: move $a0, $s0
label_0x6ff0fc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ff0fc: ld $ra, 0x10($sp)
label_0x6ff100:
    s0 = *(vec128_t*)(sp);                                      // 0x006ff100: lq $s0, 0($sp)
    return;                                                     // 0x006ff104: jr $ra
    sp = sp + 0x20;                                             // 0x006ff108: addiu $sp, $sp, 0x20
}