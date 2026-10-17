void func_006c5b00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006c5b00: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006c5b04: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c5b08: sd $s4, 0x40($sp)
    s5 = a2;                                                    // 0x006c5b0c: move $s5, $a2
    s4 = a0;                                                    // 0x006c5b10: move $s4, $a0
    v0 = s5 << 4;                                               // 0x006c5b14: sll $v0, $s5, 4
    *(uint64_t*)((sp) + 0x80) = fp;                             // 0x006c5b18: sd $fp, 0x80($sp)
    v0 = v0 + s4;                                               // 0x006c5b1c: addu $v0, $v0, $s4
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x006c5b20: sd $s7, 0x70($sp)
    fp = s5 << 1;                                               // 0x006c5b24: sll $fp, $s5, 1
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006c5b28: sd $s6, 0x60($sp)
    s7 = a3;                                                    // 0x006c5b2c: move $s7, $a3
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c5b30: sd $s3, 0x30($sp)
    s6 = a1;                                                    // 0x006c5b34: move $s6, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c5b38: sd $s2, 0x20($sp)
    s3 = s6;                                                    // 0x006c5b3c: move $s3, $s6
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c5b40: sd $s1, 0x10($sp)
    s2 = s4 + 8;                                                // 0x006c5b44: addiu $s2, $s4, 8
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006c5b48: sd $ra, 0x90($sp)
    s1 = s5 + -1;                                               // 0x006c5b4c: addiu $s1, $s5, -1
    *(uint64_t*)(sp) = s0;                                      // 0x006c5b50: sd $s0, 0($sp)
    *(uint64_t*)((v0) + -8) = 0;                                // 0x006c5b54: sd $zero, -8($v0)
    if (s1 <= 0) goto label_0x6c5b88;                           // 0x006c5b58: blez $s1, 0x6c5b88
    *(uint64_t*)(s4) = 0;                                       // 0x006c5b5c: sd $zero, 0($s4)
    s3 = s6 + 8;                                                // 0x006c5b60: addiu $s3, $s6, 8
    a3 = *(int64_t*)(s6);                                       // 0x006c5b64: ld $a3, 0($s6)
    a0 = s2;                                                    // 0x006c5b68: move $a0, $s2
    a1 = s3;                                                    // 0x006c5b6c: move $a1, $s3
    func_006c6490();  // 6c6490                                 // 0x006c5b70: jal 0x6c6490
    a2 = s1;                                                    // 0x006c5b74: move $a2, $s1
    v1 = s1 << 3;                                               // 0x006c5b78: sll $v1, $s1, 3
    v1 = v1 + s2;                                               // 0x006c5b7c: addu $v1, $v1, $s2
    *(uint64_t*)(v1) = v0;                                      // 0x006c5b80: sd $v0, 0($v1)
    s2 = s4 + 0x18;                                             // 0x006c5b84: addiu $s2, $s4, 0x18
label_0x6c5b88:
    s0 = s5 + -2;                                               // 0x006c5b88: addiu $s0, $s5, -2
    if (s0 <= 0) goto label_0x6c5bd0;                           // 0x006c5b8c: blez $s0, 0x6c5bd0
    a0 = s4;                                                    // 0x006c5b90: move $a0, $s4
    /* nop */                                                   // 0x006c5b94: nop 
label_0x6c5b98:
    a3 = *(int64_t*)(s3);                                       // 0x006c5b98: ld $a3, 0($s3)
    s1 = s1 + -1;                                               // 0x006c5b9c: addiu $s1, $s1, -1
    s3 = s3 + 8;                                                // 0x006c5ba0: addiu $s3, $s3, 8
    a0 = s2;                                                    // 0x006c5ba4: move $a0, $s2
    a1 = s3;                                                    // 0x006c5ba8: move $a1, $s3
    func_006c6118();  // 6c6118                                 // 0x006c5bac: jal 0x6c6118
    a2 = s1;                                                    // 0x006c5bb0: move $a2, $s1
    s0 = s0 + -1;                                               // 0x006c5bb4: addiu $s0, $s0, -1
    v1 = s1 << 3;                                               // 0x006c5bb8: sll $v1, $s1, 3
    v1 = v1 + s2;                                               // 0x006c5bbc: addu $v1, $v1, $s2
    *(uint64_t*)(v1) = v0;                                      // 0x006c5bc0: sd $v0, 0($v1)
    if (s0 > 0) goto label_0x6c5b98;                            // 0x006c5bc4: bgtz $s0, 0x6c5b98
    s2 = s2 + 0x10;                                             // 0x006c5bc8: addiu $s2, $s2, 0x10
    a0 = s4;                                                    // 0x006c5bcc: move $a0, $s4
label_0x6c5bd0:
    a1 = s4;                                                    // 0x006c5bd0: move $a1, $s4
    a2 = s4;                                                    // 0x006c5bd4: move $a2, $s4
    func_006c6a28();  // 6c6a28                                 // 0x006c5bd8: jal 0x6c6a28
    a3 = fp;                                                    // 0x006c5bdc: move $a3, $fp
    a1 = s6;                                                    // 0x006c5be0: move $a1, $s6
    a2 = s5;                                                    // 0x006c5be4: move $a2, $s5
    func_006c67f8();  // 6c67f8                                 // 0x006c5be8: jal 0x6c67f8
    a0 = s7;                                                    // 0x006c5bec: move $a0, $s7
    a0 = s4;                                                    // 0x006c5bf0: move $a0, $s4
    a2 = s7;                                                    // 0x006c5bf4: move $a2, $s7
    a3 = fp;                                                    // 0x006c5bf8: move $a3, $fp
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006c5bfc: ld $ra, 0x90($sp)
    fp = *(int64_t*)((sp) + 0x80);                              // 0x006c5c00: ld $fp, 0x80($sp)
    a1 = a0;                                                    // 0x006c5c04: move $a1, $a0
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006c5c08: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006c5c0c: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006c5c10: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c5c14: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c5c18: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c5c1c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c5c20: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c5c24: ld $s0, 0($sp)
    return func_006c6a28();  // Tail call                       // 0x006c5c28: j 0x6c6a28
    sp = sp + 0xa0;                                             // 0x006c5c2c: addiu $sp, $sp, 0xa0
}