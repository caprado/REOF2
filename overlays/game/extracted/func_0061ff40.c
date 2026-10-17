void func_0061ff40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0061ff40: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0061ff44: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0061ff48: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xad4);                             // 0x0061ff4c: lbu $v1, 0xad4($a0)
    if (v1 == 0) goto label_0x61ffa8;                           // 0x0061ff50: beqz $v1, 0x61ffa8
    s0 = a0;                                                    // 0x0061ff54: move $s0, $a0
    *(uint8_t*)((s0) + 0xad4) = 0;                              // 0x0061ff58: sb $zero, 0xad4($s0)
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0061ff5c: lw $v1, 0xbb8($s0)
    v1 = v1 & 0x20;                                             // 0x0061ff60: andi $v1, $v1, 0x20
    if (v1 != 0) goto label_0x61ffa8;                           // 0x0061ff64: bnez $v1, 0x61ffa8
    /* nop */                                                   // 0x0061ff68: nop 
    func_006013c0();  // 6013c0                                 // 0x0061ff6c: jal 0x6013c0
    /* nop */                                                   // 0x0061ff70: nop 
    a1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0061ff74: lw $a1, 0xbb8($s0)
    v0 = 0xf7ff << 16;                                          // 0x0061ff78: lui $v0, 0xf7ff
    v1 = 0xf7ffffff;  // v0 | 0xffff                            // 0x0061ff7c: ori $v1, $v0, 0xffff
    v0 = 0x72 << 16;                                            // 0x0061ff80: lui $v0, 0x72
    v0 = 0x0071ec70;  // v0 + -0x1390                           // 0x0061ff84: addiu $v0, $v0, -0x1390
    v1 = a1 & v1;                                               // 0x0061ff88: and $v1, $a1, $v1
    *(uint32_t*)((s0) + 0xbb8) = v1;                            // 0x0061ff8c: sw $v1, 0xbb8($s0)
    v1 = *(uint8_t*)((s0) + 0xad5);                             // 0x0061ff90: lbu $v1, 0xad5($s0)
    v1 = v1 << 2;                                               // 0x0061ff94: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0061ff98: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0061ff9c: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x0061ffa0: jalr $v0
    a0 = s0;                                                    // 0x0061ffa4: move $a0, $s0
label_0x61ffa8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0061ffa8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0061ffac: lq $s0, 0($sp)
    return;                                                     // 0x0061ffb0: jr $ra
    sp = sp + 0x20;                                             // 0x0061ffb4: addiu $sp, $sp, 0x20
}