void func_006d9a78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d9a78: addiu $sp, $sp, -0x20
    t1 = a1;                                                    // 0x006d9a7c: move $t1, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d9a80: sd $ra, 0x10($sp)
    v0 = a2 & 0x80;                                             // 0x006d9a84: andi $v0, $a2, 0x80
    if (v0 != 0) goto label_0x6d9a98;                           // 0x006d9a88: bnez $v0, 0x6d9a98
    *(uint64_t*)(sp) = s0;                                      // 0x006d9a8c: sd $s0, 0($sp)
label_0x6d9a90:
    goto label_0x6d9b74;                                        // 0x006d9a90: b 0x6d9b74
    v0 = 2;                                                     // 0x006d9a94: addiu $v0, $zero, 2
label_0x6d9a98:
    v0 = a2 & 0xf;                                              // 0x006d9a98: andi $v0, $a2, 0xf
    v1 = a3 & 0x80;                                             // 0x006d9a9c: andi $v1, $a3, 0x80
    v0 = v0 << 3;                                               // 0x006d9aa0: sll $v0, $v0, 3
    v0 = v0 + 0x48;                                             // 0x006d9aa4: addiu $v0, $v0, 0x48
    if (v1 == 0) goto label_0x6d9ac4;                           // 0x006d9aa8: beqz $v1, 0x6d9ac4
    s0 = a0 + v0;                                               // 0x006d9aac: addu $s0, $a0, $v0
    v0 = a3 & 0xf;                                              // 0x006d9ab0: andi $v0, $a3, 0xf
    v0 = v0 << 3;                                               // 0x006d9ab4: sll $v0, $v0, 3
    v0 = v0 + a0;                                               // 0x006d9ab8: addu $v0, $v0, $a0
    goto label_0x6d9ac4;                                        // 0x006d9abc: b 0x6d9ac4
    a3 = *(int64_t*)((v0) + 0x48);                              // 0x006d9ac0: ld $a3, 0x48($v0)
label_0x6d9ac4:
    v0 = t0 & 0x80;                                             // 0x006d9ac4: andi $v0, $t0, 0x80
    if (v0 == 0) goto label_0x6d9ae0;                           // 0x006d9ac8: beqz $v0, 0x6d9ae0
    v0 = t0 & 0xf;                                              // 0x006d9acc: andi $v0, $t0, 0xf
    v0 = v0 << 3;                                               // 0x006d9ad0: sll $v0, $v0, 3
    v0 = v0 + a0;                                               // 0x006d9ad4: addu $v0, $v0, $a0
    goto label_0x6d9ae4;                                        // 0x006d9ad8: b 0x6d9ae4
    a1 = *(int64_t*)((v0) + 0x48);                              // 0x006d9adc: ld $a1, 0x48($v0)
label_0x6d9ae0:
    a1 = t0;                                                    // 0x006d9ae0: move $a1, $t0
label_0x6d9ae4:
    v0 = ((unsigned)t1 < (unsigned)8) ? 1 : 0;                  // 0x006d9ae4: sltiu $v0, $t1, 8
    if (v0 == 0) goto label_0x6d9a90;                           // 0x006d9ae8: beqz $v0, 0x6d9a90
    v0 = 0x71 << 16;                                            // 0x006d9aec: lui $v0, 0x71
    v1 = t1 << 2;                                               // 0x006d9af0: sll $v1, $t1, 2
    v0 = 0x0070c240;  // v0 + -0x3dc0                           // 0x006d9af4: addiu $v0, $v0, -0x3dc0
    v1 = v1 + v0;                                               // 0x006d9af8: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006d9afc: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006d9b00: jr $a0
    /* nop */                                                   // 0x006d9b04: nop 
    goto label_0x6d9b6c;                                        // 0x006d9b08: b 0x6d9b6c
    v0 = a3 + a1;  // 64-bit                                    // 0x006d9b0c: daddu $v0, $a3, $a1
    goto label_0x6d9b6c;                                        // 0x006d9b10: b 0x6d9b6c
    v0 = a3 - a1;  // 64-bit                                    // 0x006d9b14: dsubu $v0, $a3, $a1
    func_0010f748();  // 10f748                                 // 0x006d9b18: jal 0x10f748
    a0 = a3;                                                    // 0x006d9b1c: move $a0, $a3
    goto label_0x6d9b70;                                        // 0x006d9b20: b 0x6d9b70
    *(uint64_t*)(s0) = v0;                                      // 0x006d9b24: sd $v0, 0($s0)
    if (a1 == 0) goto label_0x6d9b74;                           // 0x006d9b28: beqz $a1, 0x6d9b74
    v0 = 5;                                                     // 0x006d9b2c: addiu $v0, $zero, 5
    func_0010f7c0();  // 10f7c0                                 // 0x006d9b30: jal 0x10f7c0
    a0 = a3;                                                    // 0x006d9b34: move $a0, $a3
    goto label_0x6d9b70;                                        // 0x006d9b38: b 0x6d9b70
    *(uint64_t*)(s0) = v0;                                      // 0x006d9b3c: sd $v0, 0($s0)
    if (a1 == 0) goto label_0x6d9b74;                           // 0x006d9b40: beqz $a1, 0x6d9b74
    v0 = 5;                                                     // 0x006d9b44: addiu $v0, $zero, 5
    func_0010fe58();  // 10fe58                                 // 0x006d9b48: jal 0x10fe58
    a0 = a3;                                                    // 0x006d9b4c: move $a0, $a3
    goto label_0x6d9b70;                                        // 0x006d9b50: b 0x6d9b70
    *(uint64_t*)(s0) = v0;                                      // 0x006d9b54: sd $v0, 0($s0)
    goto label_0x6d9b6c;                                        // 0x006d9b58: b 0x6d9b6c
    v0 = a3 | a1;                                               // 0x006d9b5c: or $v0, $a3, $a1
    goto label_0x6d9b6c;                                        // 0x006d9b60: b 0x6d9b6c
    v0 = a3 & a1;                                               // 0x006d9b64: and $v0, $a3, $a1
    v0 = a3 ^ a1;                                               // 0x006d9b68: xor $v0, $a3, $a1
label_0x6d9b6c:
    *(uint64_t*)(s0) = v0;                                      // 0x006d9b6c: sd $v0, 0($s0)
label_0x6d9b70:
    v0 = 0;                                                     // 0x006d9b70: move $v0, $zero
label_0x6d9b74:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d9b74: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d9b78: ld $s0, 0($sp)
    return;                                                     // 0x006d9b7c: jr $ra
    sp = sp + 0x20;                                             // 0x006d9b80: addiu $sp, $sp, 0x20
}