void func_00544b50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00544b50: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00544b54: sd $ra, 0($sp)
    func_001b5010();  // 1b5010                                 // 0x00544b58: jal 0x1b5010
    a0 = -2;                                                    // 0x00544b5c: addiu $a0, $zero, -2
    func_001b4fd0();  // 1b4fd0                                 // 0x00544b60: jal 0x1b4fd0
    a0 = 0x18;                                                  // 0x00544b64: addiu $a0, $zero, 0x18
    func_001b5040();  // 1b5040                                 // 0x00544b68: jal 0x1b5040
    a0 = 0;                                                     // 0x00544b6c: move $a0, $zero
    v0 = 0x8080 << 16;                                          // 0x00544b70: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x00544b74: jal 0x1b5050
    a0 = 0x80808000;  // v0 | 0x8000                            // 0x00544b78: ori $a0, $v0, 0x8000
    a0 = 0x40;                                                  // 0x00544b7c: addiu $a0, $zero, 0x40
    func_001b4ff0();  // 1b4ff0                                 // 0x00544b80: jal 0x1b4ff0
    a1 = 0x20;                                                  // 0x00544b84: addiu $a1, $zero, 0x20
    a0 = 0x57 << 16;                                            // 0x00544b88: lui $a0, 0x57
    func_001b5090();  // 1b5090                                 // 0x00544b8c: jal 0x1b5090
    a0 = 0x0056bc60;  // a0 + -0x43a0                           // 0x00544b90: addiu $a0, $a0, -0x43a0
    func_001b4fd0();  // 1b4fd0                                 // 0x00544b94: jal 0x1b4fd0
    a0 = 0x10;                                                  // 0x00544b98: addiu $a0, $zero, 0x10
    a0 = 0x40;                                                  // 0x00544b9c: addiu $a0, $zero, 0x40
    func_001b4ff0();  // 1b4ff0                                 // 0x00544ba0: jal 0x1b4ff0
    a1 = 0x38;                                                  // 0x00544ba4: addiu $a1, $zero, 0x38
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544ba8: lw $v0, -0x607c($gp)
    v0 = *(int32_t*)((v0) + 0xc);                               // 0x00544bac: lw $v0, 0xc($v0)
    if (v0 != 0) goto label_0x544bcc;                           // 0x00544bb0: bnez $v0, 0x544bcc
    v0 = 0x8080 << 16;                                          // 0x00544bb4: lui $v0, 0x8080
    v0 = 0x8000 << 16;                                          // 0x00544bb8: lui $v0, 0x8000
    func_001b5050();  // 1b5050                                 // 0x00544bbc: jal 0x1b5050
    a0 = 0x80008080;  // v0 | 0x8080                            // 0x00544bc0: ori $a0, $v0, 0x8080
    goto label_0x544bd4;                                        // 0x00544bc4: b 0x544bd4
    /* nop */                                                   // 0x00544bc8: nop 
label_0x544bcc:
    func_001b5050();  // 1b5050                                 // 0x00544bcc: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x00544bd0: ori $a0, $v0, 0x8080
label_0x544bd4:
    a0 = 0x57 << 16;                                            // 0x00544bd4: lui $a0, 0x57
    func_001b5090();  // 1b5090                                 // 0x00544bd8: jal 0x1b5090
    a0 = 0x0056b9c8;  // a0 + -0x4638                           // 0x00544bdc: addiu $a0, $a0, -0x4638
    a0 = 0x40;                                                  // 0x00544be0: addiu $a0, $zero, 0x40
    func_001b4ff0();  // 1b4ff0                                 // 0x00544be4: jal 0x1b4ff0
    a1 = 0x48;                                                  // 0x00544be8: addiu $a1, $zero, 0x48
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544bec: lw $v1, -0x607c($gp)
    v0 = 1;                                                     // 0x00544bf0: addiu $v0, $zero, 1
    v1 = *(int32_t*)((v1) + 0xc);                               // 0x00544bf4: lw $v1, 0xc($v1)
    if (v1 != v0) goto label_0x544c14;                          // 0x00544bf8: bne $v1, $v0, 0x544c14
    v0 = 0x8080 << 16;                                          // 0x00544bfc: lui $v0, 0x8080
    v0 = 0x8000 << 16;                                          // 0x00544c00: lui $v0, 0x8000
    func_001b5050();  // 1b5050                                 // 0x00544c04: jal 0x1b5050
    a0 = 0x80008080;  // v0 | 0x8080                            // 0x00544c08: ori $a0, $v0, 0x8080
    goto label_0x544c1c;                                        // 0x00544c0c: b 0x544c1c
    /* nop */                                                   // 0x00544c10: nop 
label_0x544c14:
    func_001b5050();  // 1b5050                                 // 0x00544c14: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x00544c18: ori $a0, $v0, 0x8080
label_0x544c1c:
    a0 = 0x57 << 16;                                            // 0x00544c1c: lui $a0, 0x57
    func_001b5090();  // 1b5090                                 // 0x00544c20: jal 0x1b5090
    a0 = 0x0056bc70;  // a0 + -0x4390                           // 0x00544c24: addiu $a0, $a0, -0x4390
    ra = *(int64_t*)(sp);                                       // 0x00544c28: ld $ra, 0($sp)
    return;                                                     // 0x00544c2c: jr $ra
    sp = sp + 0x10;                                             // 0x00544c30: addiu $sp, $sp, 0x10
}