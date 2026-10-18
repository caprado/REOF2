/** @category game/state @status complete @author caprado */
void func_006d97f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(int32_t*)(a0);                                       // 0x006d97f0: lw $a2, 0($a0)
    a3 = 0;                                                     // 0x006d97f4: move $a3, $zero
    a1 = 0x48 << 16;                                            // 0x006d97f8: lui $a1, 0x48
    v1 = 1;                                                     // 0x006d97fc: addiu $v1, $zero, 1
    a0 = 2;                                                     // 0x006d9800: addiu $a0, $zero, 2
    a1 = 0x0047bd30;  // a1 + -0x42d0                           // 0x006d9804: addiu $a1, $a1, -0x42d0
    v0 = a3 << 4;                                               // 0x006d9808: sll $v0, $a3, 4
label_0x6d980c:
    v0 = v0 + a3;                                               // 0x006d980c: addu $v0, $v0, $a3
    v0 = v0 << 8;                                               // 0x006d9810: sll $v0, $v0, 8
    t0 = a1 + v0;                                               // 0x006d9814: addu $t0, $a1, $v0
    v0 = *(int8_t*)(t0);                                        // 0x006d9818: lb $v0, 0($t0)
    if (v0 == 0) goto label_0x6d9854;                           // 0x006d981c: beqz $v0, 0x6d9854
    /* nop */                                                   // 0x006d9820: nop 
    v0 = *(uint8_t*)((t0) + 0xbb4);                             // 0x006d9824: lbu $v0, 0xbb4($t0)
    if (v0 == 0) goto label_0x6d9854;                           // 0x006d9828: beqz $v0, 0x6d9854
    /* nop */                                                   // 0x006d982c: nop 
    if (a2 == a0) goto label_0x6d9850;                          // 0x006d9830: beq $a2, $a0, 0x6d9850
    /* nop */                                                   // 0x006d9834: nop 
    if (a2 == v1) goto label_0x6d9848;                          // 0x006d9838: beq $a2, $v1, 0x6d9848
    /* nop */                                                   // 0x006d983c: nop 
    goto label_0x6d9854;                                        // 0x006d9840: b 0x6d9854
    *(uint8_t*)((t0) + 0x10d0) = 0;                             // 0x006d9844: sb $zero, 0x10d0($t0)
label_0x6d9848:
    goto label_0x6d9854;                                        // 0x006d9848: b 0x6d9854
    *(uint8_t*)((t0) + 0x10d0) = v1;                            // 0x006d984c: sb $v1, 0x10d0($t0)
label_0x6d9850:
    *(uint8_t*)((t0) + 0x10d0) = a0;                            // 0x006d9850: sb $a0, 0x10d0($t0)
label_0x6d9854:
    a3 = a3 + 1;                                                // 0x006d9854: addiu $a3, $a3, 1
    v0 = (a3 < 8) ? 1 : 0;                                      // 0x006d9858: slti $v0, $a3, 8
    if (v0 != 0) goto label_0x6d980c;                           // 0x006d985c: bnez $v0, 0x6d980c
    v0 = a3 << 4;                                               // 0x006d9860: sll $v0, $a3, 4
    return;                                                     // 0x006d9864: jr $ra
    v0 = 0;                                                     // 0x006d9868: move $v0, $zero
}