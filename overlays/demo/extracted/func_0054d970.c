void func_0054d970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0054d970: addiu $sp, $sp, -0x10
    at = ((unsigned)a0 < (unsigned)0xb) ? 1 : 0;                // 0x0054d974: sltiu $at, $a0, 0xb
    if (at == 0) goto label_0x54da44;                           // 0x0054d978: beqz $at, 0x54da44
    *(uint64_t*)(sp) = ra;                                      // 0x0054d97c: sd $ra, 0($sp)
    v1 = a0 << 2;                                               // 0x0054d980: sll $v1, $a0, 2
    a0 = 0x57 << 16;                                            // 0x0054d984: lui $a0, 0x57
    a0 = 0x0056c000;  // a0 + -0x4000                           // 0x0054d988: addiu $a0, $a0, -0x4000
    v1 = v1 + a0;                                               // 0x0054d98c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0054d990: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0054d994: jr $v1
    /* nop */                                                   // 0x0054d998: nop 
label_0x54d99c:
    func_0054d8c0();  // 54d8c0                                 // 0x0054d99c: jal 0x54d8c0
    a0 = 2;                                                     // 0x0054d9a0: addiu $a0, $zero, 2
    goto label_0x54da48;                                        // 0x0054d9a4: b 0x54da48
    ra = *(int64_t*)(sp);                                       // 0x0054d9a8: ld $ra, 0($sp)
label_0x54d9ac:
    func_0054d8c0();  // 54d8c0                                 // 0x0054d9ac: jal 0x54d8c0
    a0 = 3;                                                     // 0x0054d9b0: addiu $a0, $zero, 3
    goto label_0x54da44;                                        // 0x0054d9b4: b 0x54da44
    /* nop */                                                   // 0x0054d9b8: nop 
label_0x54d9bc:
    func_0054d8f0();  // 54d8f0                                 // 0x0054d9bc: jal 0x54d8f0
    a0 = 4;                                                     // 0x0054d9c0: addiu $a0, $zero, 4
    goto label_0x54da44;                                        // 0x0054d9c4: b 0x54da44
    /* nop */                                                   // 0x0054d9c8: nop 
label_0x54d9cc:
    func_0054d8f0();  // 54d8f0                                 // 0x0054d9cc: jal 0x54d8f0
    a0 = 1;                                                     // 0x0054d9d0: addiu $a0, $zero, 1
    goto label_0x54da44;                                        // 0x0054d9d4: b 0x54da44
    /* nop */                                                   // 0x0054d9d8: nop 
label_0x54d9dc:
    func_0054d8f0();  // 54d8f0                                 // 0x0054d9dc: jal 0x54d8f0
    a0 = 8;                                                     // 0x0054d9e0: addiu $a0, $zero, 8
    goto label_0x54da44;                                        // 0x0054d9e4: b 0x54da44
    /* nop */                                                   // 0x0054d9e8: nop 
label_0x54d9ec:
    func_0054d910();  // 54d910                                 // 0x0054d9ec: jal 0x54d910
    a0 = 6;                                                     // 0x0054d9f0: addiu $a0, $zero, 6
    goto label_0x54da44;                                        // 0x0054d9f4: b 0x54da44
    /* nop */                                                   // 0x0054d9f8: nop 
label_0x54d9fc:
    func_0054d910();  // 54d910                                 // 0x0054d9fc: jal 0x54d910
    a0 = 7;                                                     // 0x0054da00: addiu $a0, $zero, 7
    goto label_0x54da44;                                        // 0x0054da04: b 0x54da44
    /* nop */                                                   // 0x0054da08: nop 
label_0x54da0c:
    func_0054d910();  // 54d910                                 // 0x0054da0c: jal 0x54d910
    a0 = 8;                                                     // 0x0054da10: addiu $a0, $zero, 8
    goto label_0x54da44;                                        // 0x0054da14: b 0x54da44
    /* nop */                                                   // 0x0054da18: nop 
label_0x54da1c:
    func_0054d910();  // 54d910                                 // 0x0054da1c: jal 0x54d910
    a0 = 9;                                                     // 0x0054da20: addiu $a0, $zero, 9
    goto label_0x54da44;                                        // 0x0054da24: b 0x54da44
    /* nop */                                                   // 0x0054da28: nop 
label_0x54da2c:
    func_0054d910();  // 54d910                                 // 0x0054da2c: jal 0x54d910
    a0 = 0xa;                                                   // 0x0054da30: addiu $a0, $zero, 0xa
    goto label_0x54da44;                                        // 0x0054da34: b 0x54da44
    /* nop */                                                   // 0x0054da38: nop 
label_0x54da3c:
    func_0054d910();  // 54d910                                 // 0x0054da3c: jal 0x54d910
    a0 = 0xb;                                                   // 0x0054da40: addiu $a0, $zero, 0xb
label_0x54da44:
    ra = *(int64_t*)(sp);                                       // 0x0054da44: ld $ra, 0($sp)
label_0x54da48:
    return;                                                     // 0x0054da48: jr $ra
    sp = sp + 0x10;                                             // 0x0054da4c: addiu $sp, $sp, 0x10
}