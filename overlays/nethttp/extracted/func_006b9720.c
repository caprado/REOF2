void func_006b9720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b9720: addiu $sp, $sp, -0x30
    v1 = a1 | a0;                                               // 0x006b9724: or $v1, $a1, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b9728: sd $s1, 0x10($sp)
    v0 = 0 | 0xffff;                                            // 0x006b972c: ori $v0, $zero, 0xffff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b9730: sd $ra, 0x20($sp)
    s1 = lo = (uint64_t)a1 * a0; hi = high32;                   // 0x006b9734: mult $s1, $a1, $a0
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006b9738: sltu $v0, $v0, $v1
    if (v0 == 0) goto label_0x6b9764;                           // 0x006b973c: beqz $v0, 0x6b9764
    *(uint64_t*)(sp) = s0;                                      // 0x006b9740: sd $s0, 0($sp)
    if (a0 == 0) goto label_0x6b97ac;                           // 0x006b9744: beqz $a0, 0x6b97ac
    v0 = 0;                                                     // 0x006b9748: move $v0, $zero
    lo = (unsigned)s1 / (unsigned)a0; hi = (unsigned)s1 % (unsigned)a0;  // 0x006b974c: divu $zero, $s1, $a0
    if (a0 == 0) { /* break (trap) */ goto label_0x6b9758; }    // 0x006b9750: beqzl $a0, 0x6b9758
    /* (delay slot executed only when the branch above is taken) */  // 0x006b9754: break 0, 7
label_0x6b9758:
    v0 = lo;                                                    // 0x006b9758: mflo $v0
    if (v0 != a1) goto label_0x6b97ac;                          // 0x006b975c: bne $v0, $a1, 0x6b97ac
    v0 = 0;                                                     // 0x006b9760: move $v0, $zero
label_0x6b9764:
    v0 = 0x70 << 16;                                            // 0x006b9764: lui $v0, 0x70
    v0 = *(int32_t*)((v0) + 0x41f4);                            // 0x006b9768: lw $v0, 0x41f4($v0)
    if (v0 == 0) goto label_0x6b979c;                           // 0x006b976c: beqz $v0, 0x6b979c
    /* nop */                                                   // 0x006b9770: nop 
    /* call function at address in v0 */                        // 0x006b9774: jalr $v0
    a0 = s1;                                                    // 0x006b9778: move $a0, $s1
    s0 = v0;                                                    // 0x006b977c: move $s0, $v0
    if (s0 == 0) goto label_0x6b97a8;                           // 0x006b9780: beqz $s0, 0x6b97a8
    a2 = s1;                                                    // 0x006b9784: move $a2, $s1
    a0 = s0;                                                    // 0x006b9788: move $a0, $s0
    func_00107c70();  // 107c70                                 // 0x006b978c: jal 0x107c70
    a1 = 0;                                                     // 0x006b9790: move $a1, $zero
    goto label_0x6b97ac;                                        // 0x006b9794: b 0x6b97ac
    v0 = s0;                                                    // 0x006b9798: move $v0, $s0
label_0x6b979c:
    func_001038d8();  // 1038d8                                 // 0x006b979c: jal 0x1038d8
    /* nop */                                                   // 0x006b97a0: nop 
    s0 = v0;                                                    // 0x006b97a4: move $s0, $v0
label_0x6b97a8:
    v0 = s0;                                                    // 0x006b97a8: move $v0, $s0
label_0x6b97ac:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b97ac: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b97b0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b97b4: ld $s0, 0($sp)
    return;                                                     // 0x006b97b8: jr $ra
    sp = sp + 0x30;                                             // 0x006b97bc: addiu $sp, $sp, 0x30
}