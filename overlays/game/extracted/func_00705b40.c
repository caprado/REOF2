void func_00705b40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00705b40: addiu $sp, $sp, -0x10
    v0 = 1;                                                     // 0x00705b44: addiu $v0, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x00705b48: sd $ra, 0($sp)
    a1 = g_0024b2ec;  // Global at 0x0024b2ec (gp-0x5e04)       // 0x00705b4c: lw $a1, -0x5e04($gp)
    v1 = *(uint8_t*)((a1) + 2);                                 // 0x00705b50: lbu $v1, 2($a1)
    if (v1 == v0) goto label_0x705b6c;                          // 0x00705b54: beq $v1, $v0, 0x705b6c
    /* nop */                                                   // 0x00705b58: nop 
    if (v1 == 0) goto label_0x705b6c;                           // 0x00705b5c: beqz $v1, 0x705b6c
    /* nop */                                                   // 0x00705b60: nop 
    goto label_0x705bb4;                                        // 0x00705b64: b 0x705bb4
    v0 = *(uint8_t*)((a0) + 0xc4a);                             // 0x00705b68: lbu $v0, 0xc4a($a0)
label_0x705b6c:
    a0 = a1;                                                    // 0x00705b6c: move $a0, $a1
    func_00639f10();  // 639f10                                 // 0x00705b70: jal 0x639f10
    a1 = 0;                                                     // 0x00705b74: move $a1, $zero
    if (v0 != 0) goto label_0x705bbc;                           // 0x00705b78: bnez $v0, 0x705bbc
    /* nop */                                                   // 0x00705b7c: nop 
    v1 = g_0024b2ec;  // Global at 0x0024b2ec (gp-0x5e04)       // 0x00705b80: lw $v1, -0x5e04($gp)
    a0 = *(int32_t*)((v1) + 0xbb8);                             // 0x00705b84: lw $a0, 0xbb8($v1)
    v0 = a0 & 0x400;                                            // 0x00705b88: andi $v0, $a0, 0x400
    if (v0 != 0) goto label_0x705bc0;                           // 0x00705b8c: bnez $v0, 0x705bc0
    v0 = 0;                                                     // 0x00705b90: move $v0, $zero
    v1 = *(uint8_t*)((v1) + 0x54b);                             // 0x00705b94: lbu $v1, 0x54b($v1)
    v0 = 0xa;                                                   // 0x00705b98: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x705bbc;                          // 0x00705b9c: beq $v1, $v0, 0x705bbc
    v0 = a0 & 8;                                                // 0x00705ba0: andi $v0, $a0, 8
    if (v0 != 0) goto label_0x705bbc;                           // 0x00705ba4: bnez $v0, 0x705bbc
    /* nop */                                                   // 0x00705ba8: nop 
    goto label_0x705bc0;                                        // 0x00705bac: b 0x705bc0
    v0 = 1;                                                     // 0x00705bb0: addiu $v0, $zero, 1
label_0x705bb4:
    goto label_0x705bc4;                                        // 0x00705bb4: b 0x705bc4
    ra = *(int64_t*)(sp);                                       // 0x00705bb8: ld $ra, 0($sp)
label_0x705bbc:
    v0 = 0;                                                     // 0x00705bbc: move $v0, $zero
label_0x705bc0:
    ra = *(int64_t*)(sp);                                       // 0x00705bc0: ld $ra, 0($sp)
label_0x705bc4:
    return;                                                     // 0x00705bc4: jr $ra
    sp = sp + 0x10;                                             // 0x00705bc8: addiu $sp, $sp, 0x10
}