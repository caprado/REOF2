void func_0059ef50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0059ef50: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0059ef54: sd $ra, 0($sp)
    v0 = *(int32_t*)(a0);                                       // 0x0059ef58: lw $v0, 0($a0)
    if (v0 <= 0) goto label_0x59ef6c;                           // 0x0059ef5c: blez $v0, 0x59ef6c
    at = ((unsigned)v0 < (unsigned)0x40) ? 1 : 0;               // 0x0059ef60: sltiu $at, $v0, 0x40
    if (at != 0) goto label_0x59ef74;                           // 0x0059ef64: bnez $at, 0x59ef74
    v1 = v0 << 2;                                               // 0x0059ef68: sll $v1, $v0, 2
label_0x59ef6c:
    goto label_0x59ef8c;                                        // 0x0059ef6c: b 0x59ef8c
    v0 = -1;                                                    // 0x0059ef70: addiu $v0, $zero, -1
label_0x59ef74:
    v0 = 0x5e << 16;                                            // 0x0059ef74: lui $v0, 0x5e
    v0 = 0x005e6e6c;  // v0 + 0x6e6c                            // 0x0059ef78: addiu $v0, $v0, 0x6e6c
    v0 = v0 + v1;                                               // 0x0059ef7c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0059ef80: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x0059ef84: jalr $v0
    a0 = a0 + 4;                                                // 0x0059ef88: addiu $a0, $a0, 4
label_0x59ef8c:
    ra = *(int64_t*)(sp);                                       // 0x0059ef8c: ld $ra, 0($sp)
    return;                                                     // 0x0059ef90: jr $ra
    sp = sp + 0x10;                                             // 0x0059ef94: addiu $sp, $sp, 0x10
}