void func_005bce80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005bce80: addiu $sp, $sp, -0x10
    at = 0x6a << 16;                                            // 0x005bce84: lui $at, 0x6a
    *(uint64_t*)(sp) = ra;                                      // 0x005bce88: sd $ra, 0($sp)
    v0 = 8;                                                     // 0x005bce8c: addiu $v0, $zero, 8
    v1 = g_006a761e;  // Global at 0x006a761e                   // 0x005bce90: lbu $v1, 0x761e($at)
    if (v1 != v0) goto label_0x5bceb4;                          // 0x005bce94: bne $v1, $v0, 0x5bceb4
    /* nop */                                                   // 0x005bce98: nop 
    v0 = 0x20;                                                  // 0x005bce9c: addiu $v0, $zero, 0x20
    if (a1 == v0) goto label_0x5bceb4;                          // 0x005bcea0: beq $a1, $v0, 0x5bceb4
    /* nop */                                                   // 0x005bcea4: nop 
    v0 = 0x40;                                                  // 0x005bcea8: addiu $v0, $zero, 0x40
    if (a1 != v0) goto label_0x5bcec8;                          // 0x005bceac: bne $a1, $v0, 0x5bcec8
    v0 = 0x80;                                                  // 0x005bceb0: addiu $v0, $zero, 0x80
label_0x5bceb4:
    func_005bcf30();  // 5bcf30                                 // 0x005bceb4: jal 0x5bcf30
    /* nop */                                                   // 0x005bceb8: nop 
    goto label_0x5bcf24;                                        // 0x005bcebc: b 0x5bcf24
    ra = *(int64_t*)(sp);                                       // 0x005bcec0: ld $ra, 0($sp)
    v0 = 0x80;                                                  // 0x005bcec4: addiu $v0, $zero, 0x80
label_0x5bcec8:
    if (a0 == v0) goto label_0x5bcf1c;                          // 0x005bcec8: beq $a0, $v0, 0x5bcf1c
    /* nop */                                                   // 0x005bcecc: nop 
    a1 = 0x100;                                                 // 0x005bced0: addiu $a1, $zero, 0x100
    if (a0 == a1) goto label_0x5bcf1c;                          // 0x005bced4: beq $a0, $a1, 0x5bcf1c
    /* nop */                                                   // 0x005bced8: nop 
    v1 = 0x200;                                                 // 0x005bcedc: addiu $v1, $zero, 0x200
    if (a0 == v1) goto label_0x5bcf1c;                          // 0x005bcee0: beq $a0, $v1, 0x5bcf1c
    /* nop */                                                   // 0x005bcee4: nop 
    at = (a0 < 0x80) ? 1 : 0;                                   // 0x005bcee8: slti $at, $a0, 0x80
    if (at == 0) goto label_0x5bcf00;                           // 0x005bceec: beqz $at, 0x5bcf00
    at = (a0 < 0x100) ? 1 : 0;                                  // 0x005bcef0: slti $at, $a0, 0x100
    goto label_0x5bcf14;                                        // 0x005bcef4: b 0x5bcf14
    /* nop */                                                   // 0x005bcef8: nop 
    at = (a0 < 0x100) ? 1 : 0;                                  // 0x005bcefc: slti $at, $a0, 0x100
label_0x5bcf00:
    if (at == 0) goto label_0x5bcf14;                           // 0x005bcf00: beqz $at, 0x5bcf14
    v0 = v1;                                                    // 0x005bcf04: move $v0, $v1
    goto label_0x5bcf14;                                        // 0x005bcf08: b 0x5bcf14
    v0 = a1;                                                    // 0x005bcf0c: move $v0, $a1
    v0 = v1;                                                    // 0x005bcf10: move $v0, $v1
label_0x5bcf14:
    goto label_0x5bcf20;                                        // 0x005bcf14: b 0x5bcf20
    /* nop */                                                   // 0x005bcf18: nop 
label_0x5bcf1c:
    v0 = a0;                                                    // 0x005bcf1c: move $v0, $a0
label_0x5bcf20:
    ra = *(int64_t*)(sp);                                       // 0x005bcf20: ld $ra, 0($sp)
label_0x5bcf24:
    return;                                                     // 0x005bcf24: jr $ra
    sp = sp + 0x10;                                             // 0x005bcf28: addiu $sp, $sp, 0x10
}