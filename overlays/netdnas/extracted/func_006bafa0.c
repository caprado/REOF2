void func_006bafa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 + -4;                                               // 0x006bafa0: addiu $a0, $a0, -4
    v0 = ((unsigned)a0 < (unsigned)0x7d) ? 1 : 0;               // 0x006bafa4: sltiu $v0, $a0, 0x7d
    if (v0 == 0) goto label_0x6bb018;                           // 0x006bafa8: beqz $v0, 0x6bb018
    /* nop */                                                   // 0x006bafac: nop 
    v0 = a0 << 2;                                               // 0x006bafb0: sll $v0, $a0, 2
    v1 = 0x75 << 16;                                            // 0x006bafb4: lui $v1, 0x75
    v1 = v1 + v0;                                               // 0x006bafb8: addu $v1, $v1, $v0
    v1 = *(int32_t*)((v1) + -0x4ed0);                           // 0x006bafbc: lw $v1, -0x4ed0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006bafc0: jr $v1
    /* nop */                                                   // 0x006bafc4: nop 
    return;                                                     // 0x006bafc8: jr $ra
    v0 = -0x269;                                                // 0x006bafcc: addiu $v0, $zero, -0x269
    return;                                                     // 0x006bafd0: jr $ra
    v0 = -0x259;                                                // 0x006bafd4: addiu $v0, $zero, -0x259
    return;                                                     // 0x006bafd8: jr $ra
    v0 = -0x26d;                                                // 0x006bafdc: addiu $v0, $zero, -0x26d
    return;                                                     // 0x006bafe0: jr $ra
    v0 = -0x270;                                                // 0x006bafe4: addiu $v0, $zero, -0x270
    return;                                                     // 0x006bafe8: jr $ra
    v0 = -0x268;                                                // 0x006bafec: addiu $v0, $zero, -0x268
    return;                                                     // 0x006baff0: jr $ra
    v0 = -0x26c;                                                // 0x006baff4: addiu $v0, $zero, -0x26c
    return;                                                     // 0x006baff8: jr $ra
    v0 = -0x26a;                                                // 0x006baffc: addiu $v0, $zero, -0x26a
    return;                                                     // 0x006bb000: jr $ra
    v0 = -0x272;                                                // 0x006bb004: addiu $v0, $zero, -0x272
    return;                                                     // 0x006bb008: jr $ra
    v0 = -0x26b;                                                // 0x006bb00c: addiu $v0, $zero, -0x26b
    return;                                                     // 0x006bb010: jr $ra
    v0 = -0x271;                                                // 0x006bb014: addiu $v0, $zero, -0x271
label_0x6bb018:
    return;                                                     // 0x006bb018: jr $ra
    v0 = -0x271;                                                // 0x006bb01c: addiu $v0, $zero, -0x271
}