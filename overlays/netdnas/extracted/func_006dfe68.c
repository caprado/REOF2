void func_006dfe68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006dfe68: addiu $sp, $sp, -0x60
    v0 = 0x74 << 16;                                            // 0x006dfe6c: lui $v0, 0x74
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006dfe70: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006dfe74: sd $s3, 0x30($sp)
    s4 = a1;                                                    // 0x006dfe78: move $s4, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006dfe7c: sd $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006dfe80: move $s3, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006dfe84: sd $s1, 0x10($sp)
    s2 = t0;                                                    // 0x006dfe88: move $s2, $t0
    *(uint64_t*)(sp) = s0;                                      // 0x006dfe8c: sd $s0, 0($sp)
    s1 = a3;                                                    // 0x006dfe90: move $s1, $a3
    v0 = *(int32_t*)((v0) + 0x3b14);                            // 0x006dfe94: lw $v0, 0x3b14($v0)
    s0 = a2;                                                    // 0x006dfe98: move $s0, $a2
    if (v0 == 0) goto label_0x6dfeb4;                           // 0x006dfe9c: beqz $v0, 0x6dfeb4
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006dfea0: sd $ra, 0x50($sp)
    /* call function at address in v0 */                        // 0x006dfea4: jalr $v0
    /* nop */                                                   // 0x006dfea8: nop 
    goto label_0x6dfefc;                                        // 0x006dfeac: b 0x6dfefc
    s0 = v0;                                                    // 0x006dfeb0: move $s0, $v0
label_0x6dfeb4:
    a0 = 9;                                                     // 0x006dfeb4: addiu $a0, $zero, 9
    a1 = s0;                                                    // 0x006dfeb8: move $a1, $s0
    a2 = s1;                                                    // 0x006dfebc: move $a2, $s1
    func_006dfe38();  // 6dfe38                                 // 0x006dfec0: jal 0x6dfe38
    a3 = s2;                                                    // 0x006dfec4: move $a3, $s2
    if (v0 != 0) { v0 = *(int32_t*)(s3); goto label_0x6dfed8; } // 0x006dfec8: bnezl $v0, 0x6dfed8
    /* (delay slot executed only when the branch above is taken) */  // 0x006dfecc: lw $v0, 0($s3)
    goto label_0x6dfefc;                                        // 0x006dfed0: b 0x6dfefc
    s0 = -1;                                                    // 0x006dfed4: addiu $s0, $zero, -1
label_0x6dfed8:
    a1 = s0;                                                    // 0x006dfed8: move $a1, $s0
    a2 = s1;                                                    // 0x006dfedc: move $a2, $s1
    a3 = s2;                                                    // 0x006dfee0: move $a3, $s2
    s0 = v0 + s4;                                               // 0x006dfee4: addu $s0, $v0, $s4
    a0 = 0xa;                                                   // 0x006dfee8: addiu $a0, $zero, 0xa
    func_006dfe38();  // 6dfe38                                 // 0x006dfeec: jal 0x6dfe38
    *(uint32_t*)(s3) = s0;                                      // 0x006dfef0: sw $s0, 0($s3)
    v1 = -1;                                                    // 0x006dfef4: addiu $v1, $zero, -1
    if (v0 == 0) s0 = v1;                                       // 0x006dfef8: movz $s0, $v1, $v0
label_0x6dfefc:
    v0 = s0;                                                    // 0x006dfefc: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006dff00: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006dff04: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006dff08: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006dff0c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006dff10: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006dff14: ld $s0, 0($sp)
    return;                                                     // 0x006dff18: jr $ra
    sp = sp + 0x60;                                             // 0x006dff1c: addiu $sp, $sp, 0x60
}