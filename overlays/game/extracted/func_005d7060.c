void func_005d7060() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d7060: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005d7064: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d7068: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d706c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005d7070: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5d7120;                          // 0x005d7074: beq $a1, $v1, 0x5d7120
    s0 = a0;                                                    // 0x005d7078: move $s0, $a0
    if (a1 == 0) goto label_0x5d708c;                           // 0x005d707c: beqz $a1, 0x5d708c
    v1 = a1 + 1;                                                // 0x005d7080: addiu $v1, $a1, 1
    goto label_0x5d7158;                                        // 0x005d7084: b 0x5d7158
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d7088: ld $ra, 0x10($sp)
label_0x5d708c:
    v0 = 3;                                                     // 0x005d708c: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005d7090: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x005d7094: lbu $v1, 0x115($s0)
    v1 = v1 & 0xfe;                                             // 0x005d7098: andi $v1, $v1, 0xfe
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x005d709c: sb $v1, 0x115($s0)
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x005d70a0: lbu $v1, 4($s0)
    if (v1 == v0) goto label_0x5d70b4;                          // 0x005d70a4: beq $v1, $v0, 0x5d70b4
    v0 = 5;                                                     // 0x005d70a8: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x5d70ec;                          // 0x005d70ac: bne $v1, $v0, 0x5d70ec
    /* nop */                                                   // 0x005d70b0: nop 
label_0x5d70b4:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d70b4: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005d70b8: move $a0, $s0
    func_005d9db0();  // 5d9db0                                 // 0x005d70bc: jal 0x5d9db0
    a1 = 0x13;                                                  // 0x005d70c0: addiu $a1, $zero, 0x13
    a0 = s0;                                                    // 0x005d70c4: move $a0, $s0
    a1 = 0x31;                                                  // 0x005d70c8: addiu $a1, $zero, 0x31
    func_005abda0();  // 5abda0                                 // 0x005d70cc: jal 0x5abda0
    a2 = 1;                                                     // 0x005d70d0: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x005d70d4: move $a0, $s0
    a1 = 0x32;                                                  // 0x005d70d8: addiu $a1, $zero, 0x32
    func_005abda0();  // 5abda0                                 // 0x005d70dc: jal 0x5abda0
    a2 = 1;                                                     // 0x005d70e0: addiu $a2, $zero, 1
    goto label_0x5d7154;                                        // 0x005d70e4: b 0x5d7154
    /* nop */                                                   // 0x005d70e8: nop 
label_0x5d70ec:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d70ec: mtc1 $zero, $f12
    func_005d9db0();  // 5d9db0                                 // 0x005d70f0: jal 0x5d9db0
    a1 = 0x12;                                                  // 0x005d70f4: addiu $a1, $zero, 0x12
    a0 = s0;                                                    // 0x005d70f8: move $a0, $s0
    a1 = 0x2f;                                                  // 0x005d70fc: addiu $a1, $zero, 0x2f
    func_005abda0();  // 5abda0                                 // 0x005d7100: jal 0x5abda0
    a2 = 1;                                                     // 0x005d7104: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x005d7108: move $a0, $s0
    a1 = 0x30;                                                  // 0x005d710c: addiu $a1, $zero, 0x30
    func_005abda0();  // 5abda0                                 // 0x005d7110: jal 0x5abda0
    a2 = 1;                                                     // 0x005d7114: addiu $a2, $zero, 1
    goto label_0x5d7154;                                        // 0x005d7118: b 0x5d7154
    /* nop */                                                   // 0x005d711c: nop 
label_0x5d7120:
    v0 = 0x3f80 << 16;                                          // 0x005d7120: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005d7124: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005d7128: jal 0x55eb00
    /* nop */                                                   // 0x005d712c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005d7130: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d7134: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5d7154;                           // 0x005d7138: blez $v1, 0x5d7154
    /* nop */                                                   // 0x005d713c: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005d7140: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005d7144: move $a0, $s0
    v0 = v0 | 1;                                                // 0x005d7148: ori $v0, $v0, 1
    func_005d8cf0();  // 5d8cf0                                 // 0x005d714c: jal 0x5d8cf0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005d7150: sb $v0, 0x115($s0)
label_0x5d7154:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d7154: ld $ra, 0x10($sp)
label_0x5d7158:
    s0 = *(vec128_t*)(sp);                                      // 0x005d7158: lq $s0, 0($sp)
    return;                                                     // 0x005d715c: jr $ra
    sp = sp + 0x20;                                             // 0x005d7160: addiu $sp, $sp, 0x20
}