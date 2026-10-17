void func_0057ff30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0057ff30: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0057ff34: sd $ra, 0($sp)
    func_00586280();  // 586280                                 // 0x0057ff38: jal 0x586280
    a0 = a1;                                                    // 0x0057ff3c: move $a0, $a1
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057ff40: lw $a1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057ff44: lui $at, 1
    at = a1 + at;                                               // 0x0057ff48: addu $at, $a1, $at
    v0 = *(uint8_t*)((at) + -0x276e);                           // 0x0057ff4c: lbu $v0, -0x276e($at)
    if (v0 == 0) goto label_0x57ff88;                           // 0x0057ff50: beqz $v0, 0x57ff88
    v0 = 1;                                                     // 0x0057ff54: addiu $v0, $zero, 1
    at = 1 << 16;                                               // 0x0057ff58: lui $at, 1
    a0 = 1;                                                     // 0x0057ff5c: addiu $a0, $zero, 1
    at = a1 + at;                                               // 0x0057ff60: addu $at, $a1, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x0057ff64: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x0057ff68: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x0057ff6c: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0057ff70: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x0057ff74: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x0057ff78: sll $v0, $v0, 2
    v0 = v0 + a1;                                               // 0x0057ff7c: addu $v0, $v0, $a1
    goto label_0x57ff8c;                                        // 0x0057ff80: b 0x57ff8c
    *(uint8_t*)((v0) + 0x252f) = a0;                            // 0x0057ff84: sb $a0, 0x252f($v0)
label_0x57ff88:
    *(uint8_t*)((a1) + 0x17c) = v0;                             // 0x0057ff88: sb $v0, 0x17c($a1)
label_0x57ff8c:
    func_00583760();  // 583760                                 // 0x0057ff8c: jal 0x583760
    a0 = 1;                                                     // 0x0057ff90: addiu $a0, $zero, 1
    ra = *(int64_t*)(sp);                                       // 0x0057ff94: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x0057ff98: move $v0, $zero
    return;                                                     // 0x0057ff9c: jr $ra
    sp = sp + 0x10;                                             // 0x0057ffa0: addiu $sp, $sp, 0x10
}