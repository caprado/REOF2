void func_00544b50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00544b50: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x00544b54: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x00544b58: sd $ra, 0($sp)
    v1 = 6;                                                     // 0x00544b5c: addiu $v1, $zero, 6
    *(uint64_t*)((sp) + 0x18) = a0;                             // 0x00544b60: sd $a0, 0x18($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x00544b64: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x544bc8;                          // 0x00544b68: beq $a0, $v1, 0x544bc8
    at = 0x63 << 16;                                            // 0x00544b6c: lui $at, 0x63
    v1 = 5;                                                     // 0x00544b70: addiu $v1, $zero, 5
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x00544b74: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x544bc8;                          // 0x00544b78: bne $a0, $v1, 0x544bc8
    /* nop */                                                   // 0x00544b7c: nop 
    v0 = *(int8_t*)((sp) + 0x18);                               // 0x00544b80: lb $v0, 0x18($sp)
    at = 0x63 << 16;                                            // 0x00544b84: lui $at, 0x63
    if (v0 != 0) goto label_0x544ba0;                           // 0x00544b88: bnez $v0, 0x544ba0
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x00544b8c: sb $zero, -0x1de5($at)
    func_005a5740();  // 5a5740                                 // 0x00544b90: jal 0x5a5740
    /* nop */                                                   // 0x00544b94: nop 
    goto label_0x544bcc;                                        // 0x00544b98: b 0x544bcc
    ra = *(int64_t*)(sp);                                       // 0x00544b9c: ld $ra, 0($sp)
label_0x544ba0:
    at = 0x63 << 16;                                            // 0x00544ba0: lui $at, 0x63
    a0 = 0x4c;                                                  // 0x00544ba4: addiu $a0, $zero, 0x4c
    g_0062ddfe = 0;  // Global at 0x0062ddfe                    // 0x00544ba8: sb $zero, -0x2202($at)
    at = 0x63 << 16;                                            // 0x00544bac: lui $at, 0x63
    g_0062ddff = 0;  // Global at 0x0062ddff                    // 0x00544bb0: sb $zero, -0x2201($at)
    at = 0x63 << 16;                                            // 0x00544bb4: lui $at, 0x63
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x00544bb8: sb $zero, -0x2200($at)
    at = 0x63 << 16;                                            // 0x00544bbc: lui $at, 0x63
    func_00550570();  // 550570                                 // 0x00544bc0: jal 0x550570
    g_0062de01 = 0;  // Global at 0x0062de01                    // 0x00544bc4: sb $zero, -0x21ff($at)
label_0x544bc8:
    ra = *(int64_t*)(sp);                                       // 0x00544bc8: ld $ra, 0($sp)
label_0x544bcc:
    return;                                                     // 0x00544bcc: jr $ra
    sp = sp + 0x20;                                             // 0x00544bd0: addiu $sp, $sp, 0x20
}