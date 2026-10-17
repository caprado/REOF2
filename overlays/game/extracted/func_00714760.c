void func_00714760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00714760: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00714764: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00714768: sq $s0, 0($sp)
    func_001afb10();  // 1afb10                                 // 0x0071476c: jal 0x1afb10
    s0 = a0;                                                    // 0x00714770: move $s0, $a0
    v1 = 1;                                                     // 0x00714774: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x7147b4;                          // 0x00714778: bne $v0, $v1, 0x7147b4
    /* nop */                                                   // 0x0071477c: nop 
    v0 = *(uint8_t*)((s0) + 0x100);                             // 0x00714780: lbu $v0, 0x100($s0)
    if (v0 == 0) goto label_0x7147b4;                           // 0x00714784: beqz $v0, 0x7147b4
    /* nop */                                                   // 0x00714788: nop 
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x0071478c: lbu $v1, 2($s0)
    v0 = 0x75 << 16;                                            // 0x00714790: lui $v0, 0x75
    v0 = 0x007510b0;  // v0 + 0x10b0                            // 0x00714794: addiu $v0, $v0, 0x10b0
    v1 = v1 << 2;                                               // 0x00714798: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0071479c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007147a0: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x007147a4: jalr $v0
    a0 = s0;                                                    // 0x007147a8: move $a0, $s0
    goto label_0x7147d8;                                        // 0x007147ac: b 0x7147d8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007147b0: ld $ra, 0x10($sp)
label_0x7147b4:
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x007147b4: lbu $v1, 2($s0)
    v0 = 0x75 << 16;                                            // 0x007147b8: lui $v0, 0x75
    v0 = 0x00751090;  // v0 + 0x1090                            // 0x007147bc: addiu $v0, $v0, 0x1090
    v1 = v1 << 2;                                               // 0x007147c0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007147c4: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007147c8: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x007147cc: jalr $v0
    a0 = s0;                                                    // 0x007147d0: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007147d4: ld $ra, 0x10($sp)
label_0x7147d8:
    s0 = *(vec128_t*)(sp);                                      // 0x007147d8: lq $s0, 0($sp)
    return;                                                     // 0x007147dc: jr $ra
    sp = sp + 0x20;                                             // 0x007147e0: addiu $sp, $sp, 0x20
}