/** @category game/ui @status complete @author caprado */
void func_005520a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a1 << 7;                                               // 0x005520a0: sll $v1, $a1, 7
    at = 0 | 0x8740;                                            // 0x005520a4: ori $at, $zero, 0x8740
    v1 = a0 + v1;                                               // 0x005520a8: addu $v1, $a0, $v1
    t1 = 0;                                                     // 0x005520ac: move $t1, $zero
    t0 = v1 + at;                                               // 0x005520b0: addu $t0, $v1, $at
    goto label_0x552104;                                        // 0x005520b4: b 0x552104
    a3 = -1;                                                    // 0x005520b8: addiu $a3, $zero, -1
label_0x5520bc:
    v1 = *(int32_t*)(t0);                                       // 0x005520bc: lw $v1, 0($t0)
    if (v1 == a2) goto label_0x552110;                          // 0x005520c0: beq $v1, $a2, 0x552110
    /* nop */                                                   // 0x005520c4: nop 
    if (v1 != a3) goto label_0x5520fc;                          // 0x005520c8: bne $v1, $a3, 0x5520fc
    /* nop */                                                   // 0x005520cc: nop 
    v1 = a1 << 2;                                               // 0x005520d0: sll $v1, $a1, 2
    at = 1 << 16;                                               // 0x005520d4: lui $at, 1
    a0 = v1 + a0;                                               // 0x005520d8: addu $a0, $v1, $a0
    *(uint32_t*)(t0) = a2;                                      // 0x005520dc: sw $a2, 0($t0)
    at = a0 + at;                                               // 0x005520e0: addu $at, $a0, $at
    v1 = *(int32_t*)((at) + -0x74c0);                           // 0x005520e4: lw $v1, -0x74c0($at)
    at = 1 << 16;                                               // 0x005520e8: lui $at, 1
    v1 = v1 + 1;                                                // 0x005520ec: addiu $v1, $v1, 1
    at = a0 + at;                                               // 0x005520f0: addu $at, $a0, $at
    goto label_0x552110;                                        // 0x005520f4: b 0x552110
    *(uint32_t*)((at) + -0x74c0) = v1;                          // 0x005520f8: sw $v1, -0x74c0($at)
label_0x5520fc:
    t0 = t0 + 4;                                                // 0x005520fc: addiu $t0, $t0, 4
    t1 = t1 + 1;                                                // 0x00552100: addiu $t1, $t1, 1
label_0x552104:
    v1 = (t1 < 0x20) ? 1 : 0;                                   // 0x00552104: slti $v1, $t1, 0x20
    if (v1 != 0) goto label_0x5520bc;                           // 0x00552108: bnez $v1, 0x5520bc
    /* nop */                                                   // 0x0055210c: nop 
label_0x552110:
    return;                                                     // 0x00552110: jr $ra
}