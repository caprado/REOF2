void func_00597bb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00597bb0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00597bb4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00597bb8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00597bbc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 1);                                 // 0x00597bc0: lbu $a1, 1($a0)
    s0 = 0;                                                     // 0x00597bc4: move $s0, $zero
    v1 = *(uint8_t*)(a0);                                       // 0x00597bc8: lbu $v1, 0($a0)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x00597bcc: lbu $v0, 2($a0)
    a1 = a1 << 8;                                               // 0x00597bd0: sll $a1, $a1, 8
    v1 = v1 + a1;                                               // 0x00597bd4: addu $v1, $v1, $a1
    v1 = v1 & 0xffff;                                           // 0x00597bd8: andi $v1, $v1, 0xffff
    v0 = a0 + v0;                                               // 0x00597bdc: addu $v0, $a0, $v0
    s1 = a0 + v1;                                               // 0x00597be0: addu $s1, $a0, $v1
    goto label_0x597c24;                                        // 0x00597be4: b 0x597c24
    a0 = v0 + 3;                                                // 0x00597be8: addiu $a0, $v0, 3
label_0x597bec:
    v0 = *(uint8_t*)((a0) + 1);                                 // 0x00597bec: lbu $v0, 1($a0)
    at = (s0 < v0) ? 1 : 0;                                     // 0x00597bf0: slt $at, $s0, $v0
    if (at == 0) goto label_0x597c00;                           // 0x00597bf4: beqz $at, 0x597c00
    /* nop */                                                   // 0x00597bf8: nop 
    s0 = v0;                                                    // 0x00597bfc: move $s0, $v0
label_0x597c00:
    a0 = a0 + 2;                                                // 0x00597c00: addiu $a0, $a0, 2
    v0 = *(uint8_t*)(a0);                                       // 0x00597c04: lbu $v0, 0($a0)
    at = (v0 < 0xc) ? 1 : 0;                                    // 0x00597c08: slti $at, $v0, 0xc
    if (at == 0) goto label_0x597c18;                           // 0x00597c0c: beqz $at, 0x597c18
    a1 = s1;                                                    // 0x00597c10: move $a1, $s1
    a0 = a0 + 1;                                                // 0x00597c14: addiu $a0, $a0, 1
label_0x597c18:
    func_00597010();  // 597010                                 // 0x00597c18: jal 0x597010
    /* nop */                                                   // 0x00597c1c: nop 
    a0 = v0;                                                    // 0x00597c20: move $a0, $v0
label_0x597c24:
    v0 = ((unsigned)a0 < (unsigned)s1) ? 1 : 0;                 // 0x00597c24: sltu $v0, $a0, $s1
    if (v0 != 0) goto label_0x597bec;                           // 0x00597c28: bnez $v0, 0x597bec
    v0 = s0;                                                    // 0x00597c2c: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00597c30: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00597c34: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00597c38: lq $s0, 0($sp)
    return;                                                     // 0x00597c3c: jr $ra
    sp = sp + 0x30;                                             // 0x00597c40: addiu $sp, $sp, 0x30
}