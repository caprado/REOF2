void func_00548ff0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xff;                                             // 0x00548ff0: andi $v1, $a0, 0xff
    v0 = 0xff;                                                  // 0x00548ff4: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x549008;                          // 0x00548ff8: bne $v1, $v0, 0x549008
    /* nop */                                                   // 0x00548ffc: nop 
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00549000: lw $v0, -0x607c($gp)
    a0 = *(uint8_t*)((v0) + 0x20bc);                            // 0x00549004: lbu $a0, 0x20bc($v0)
label_0x549008:
    v1 = a0 & 0xff;                                             // 0x00549008: andi $v1, $a0, 0xff
    v0 = (v1 < 8) ? 1 : 0;                                      // 0x0054900c: slti $v0, $v1, 8
    if (v0 != 0) goto label_0x549020;                           // 0x00549010: bnez $v0, 0x549020
    at = 0x31 << 16;                                            // 0x00549014: lui $at, 0x31
    goto label_0x549038;                                        // 0x00549018: b 0x549038
    v0 = 0;                                                     // 0x0054901c: move $v0, $zero
label_0x549020:
    v0 = v1 << 0xd;                                             // 0x00549020: sll $v0, $v1, 0xd
    a0 = g_003137fc;  // Global at 0x003137fc                   // 0x00549024: lw $a0, 0x37fc($at)
    v1 = 0x2b << 16;                                            // 0x00549028: lui $v1, 0x2b
    v1 = 0x002bf000;  // v1 | 0xf000                            // 0x0054902c: ori $v1, $v1, 0xf000
    v1 = a0 + v1;                                               // 0x00549030: addu $v1, $a0, $v1
    v0 = v1 + v0;                                               // 0x00549034: addu $v0, $v1, $v0
label_0x549038:
    return;                                                     // 0x00549038: jr $ra
}