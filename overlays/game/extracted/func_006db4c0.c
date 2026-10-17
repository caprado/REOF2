void func_006db4c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006db4c0: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x006db4c4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006db4c8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006db4cc: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006db4d0: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x6db510;                          // 0x006db4d4: beq $v1, $v0, 0x6db510
    s0 = a0;                                                    // 0x006db4d8: move $s0, $a0
    if (v1 == 0) goto label_0x6db510;                           // 0x006db4dc: beqz $v1, 0x6db510
    /* nop */                                                   // 0x006db4e0: nop 
    v0 = *(uint8_t*)((s0) + 0xd81);                             // 0x006db4e4: lbu $v0, 0xd81($s0)
    if (v0 != 0) goto label_0x6db510;                           // 0x006db4e8: bnez $v0, 0x6db510
    a1 = 0xfa;                                                  // 0x006db4ec: addiu $a1, $zero, 0xfa
    func_00612150();  // 612150                                 // 0x006db4f0: jal 0x612150
    /* nop */                                                   // 0x006db4f4: nop 
    if (v0 == 0) goto label_0x6db510;                           // 0x006db4f8: beqz $v0, 0x6db510
    a0 = s0;                                                    // 0x006db4fc: move $a0, $s0
    func_006de090();  // 6de090                                 // 0x006db500: jal 0x6de090
    /* nop */                                                   // 0x006db504: nop 
    goto label_0x6db540;                                        // 0x006db508: b 0x6db540
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006db50c: ld $ra, 0x10($sp)
label_0x6db510:
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x006db510: lbu $v1, 0x115($s0)
    v0 = 0x75 << 16;                                            // 0x006db514: lui $v0, 0x75
    v0 = 0x0074da90;  // v0 + -0x2570                           // 0x006db518: addiu $v0, $v0, -0x2570
    v1 = v1 | 1;                                                // 0x006db51c: ori $v1, $v1, 1
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x006db520: sb $v1, 0x115($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006db524: lbu $v1, 9($s0)
    v1 = v1 << 2;                                               // 0x006db528: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006db52c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006db530: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006db534: jalr $v0
    a0 = s0;                                                    // 0x006db538: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006db53c: ld $ra, 0x10($sp)
label_0x6db540:
    s0 = *(vec128_t*)(sp);                                      // 0x006db540: lq $s0, 0($sp)
    return;                                                     // 0x006db544: jr $ra
    sp = sp + 0x20;                                             // 0x006db548: addiu $sp, $sp, 0x20
}