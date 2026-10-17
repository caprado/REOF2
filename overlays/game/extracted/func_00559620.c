void func_00559620() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00559620: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00559624: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00559628: sq $s0, 0($sp)
    func_001afb10();  // 1afb10                                 // 0x0055962c: jal 0x1afb10
    s0 = a0;                                                    // 0x00559630: move $s0, $a0
    v1 = 1;                                                     // 0x00559634: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x559674;                          // 0x00559638: bne $v0, $v1, 0x559674
    /* nop */                                                   // 0x0055963c: nop 
    v0 = *(uint8_t*)((s0) + 0x100);                             // 0x00559640: lbu $v0, 0x100($s0)
    if (v0 == 0) goto label_0x559674;                           // 0x00559644: beqz $v0, 0x559674
    /* nop */                                                   // 0x00559648: nop 
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x0055964c: lbu $v1, 2($s0)
    v0 = 0x71 << 16;                                            // 0x00559650: lui $v0, 0x71
    v0 = 0x00717870;  // v0 + 0x7870                            // 0x00559654: addiu $v0, $v0, 0x7870
    v1 = v1 << 2;                                               // 0x00559658: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0055965c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00559660: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x00559664: jalr $v0
    a0 = s0;                                                    // 0x00559668: move $a0, $s0
    goto label_0x559698;                                        // 0x0055966c: b 0x559698
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00559670: ld $ra, 0x10($sp)
label_0x559674:
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x00559674: lbu $v1, 2($s0)
    v0 = 0x71 << 16;                                            // 0x00559678: lui $v0, 0x71
    v0 = 0x00717830;  // v0 + 0x7830                            // 0x0055967c: addiu $v0, $v0, 0x7830
    v1 = v1 << 2;                                               // 0x00559680: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00559684: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00559688: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x0055968c: jalr $v0
    a0 = s0;                                                    // 0x00559690: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00559694: ld $ra, 0x10($sp)
label_0x559698:
    s0 = *(vec128_t*)(sp);                                      // 0x00559698: lq $s0, 0($sp)
    return;                                                     // 0x0055969c: jr $ra
    sp = sp + 0x20;                                             // 0x005596a0: addiu $sp, $sp, 0x20
}