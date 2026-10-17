void func_006c2ea0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006c2ea0: addiu $sp, $sp, -0x60
    a1 = a1 << 2;                                               // 0x006c2ea4: sll $a1, $a1, 2
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c2ea8: sd $s0, 0x10($sp)
    s0 = a3;                                                    // 0x006c2eac: move $s0, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c2eb0: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x006c2eb4: move $s2, $a0
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x006c2eb8: sd $s6, 0x40($sp)
    s6 = a2;                                                    // 0x006c2ebc: move $s6, $a2
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x006c2ec0: sd $s7, 0x48($sp)
    a1 = s2 + a1;                                               // 0x006c2ec4: addu $a1, $s2, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006c2ec8: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006c2ecc: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x006c2ed0: sd $s4, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x006c2ed4: sd $s5, 0x38($sp)
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006c2ed8: sd $ra, 0x50($sp)
    s7 = *(int32_t*)((sp) + 0x68);                              // 0x006c2edc: lw $s7, 0x68($sp)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006c2ee0: lw $v0, 0xc($s0)
    s5 = *(int32_t*)((a1) + -8);                                // 0x006c2ee4: lw $s5, -8($a1)
    s3 = *(int32_t*)((v0) + 4);                                 // 0x006c2ee8: lw $s3, 4($v0)
    s4 = *(int32_t*)((s5) + 0x10);                              // 0x006c2eec: lw $s4, 0x10($s5)
    if (t0 == 0) goto label_0x6c2f60;                           // 0x006c2ef0: beqz $t0, 0x6c2f60
    s1 = *(int32_t*)(s3);                                       // 0x006c2ef4: lw $s1, 0($s3)
    *(uint32_t*)(s7) = 0;                                       // 0x006c2ef8: sw $zero, 0($s7)
    if (t1 == 0) goto label_0x6c3010;                           // 0x006c2efc: beqz $t1, 0x6c3010
    v0 = t0;                                                    // 0x006c2f00: move $v0, $t0
    v0 = *(int32_t*)(t1);                                       // 0x006c2f04: lw $v0, 0($t1)
    if (v0 == 0) goto label_0x6c3010;                           // 0x006c2f08: beqz $v0, 0x6c3010
    v0 = t0;                                                    // 0x006c2f0c: move $v0, $t0
    a3 = *(int32_t*)(t1);                                       // 0x006c2f10: lw $a3, 0($t1)
    /* nop */                                                   // 0x006c2f14: nop 
label_0x6c2f18:
    v0 = *(int32_t*)(a3);                                       // 0x006c2f18: lw $v0, 0($a3)
    if (v0 == s1) goto label_0x6c2f48;                          // 0x006c2f1c: beq $v0, $s1, 0x6c2f48
    t1 = t1 + 4;                                                // 0x006c2f20: addiu $t1, $t1, 4
    v0 = *(int32_t*)(t1);                                       // 0x006c2f24: lw $v0, 0($t1)
    /* nop */                                                   // 0x006c2f28: nop 
    /* nop */                                                   // 0x006c2f2c: nop 
    /* nop */                                                   // 0x006c2f30: nop 
    if (v0 != 0) { a3 = *(int32_t*)(t1); goto label_0x6c2f18; } // 0x006c2f34: bnezl $v0, 0x6c2f18
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2f38: lw $a3, 0($t1)
    goto label_0x6c3010;                                        // 0x006c2f3c: b 0x6c3010
    v0 = t0;                                                    // 0x006c2f40: move $v0, $t0
    /* nop */                                                   // 0x006c2f44: nop 
label_0x6c2f48:
    v1 = s6 << 2;                                               // 0x006c2f48: sll $v1, $s6, 2
    v0 = 0;                                                     // 0x006c2f4c: move $v0, $zero
    v1 = v1 + s2;                                               // 0x006c2f50: addu $v1, $v1, $s2
    goto label_0x6c3010;                                        // 0x006c2f54: b 0x6c3010
    *(uint32_t*)(v1) = a3;                                      // 0x006c2f58: sw $a3, 0($v1)
    /* nop */                                                   // 0x006c2f5c: nop 
label_0x6c2f60:
    a0 = s4;                                                    // 0x006c2f60: move $a0, $s4
    a1 = sp;                                                    // 0x006c2f64: move $a1, $sp
    func_006bcd08();  // 6bcd08                                 // 0x006c2f68: jal 0x6bcd08
    a2 = 0x18;                                                  // 0x006c2f6c: addiu $a2, $zero, 0x18
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6c3014; }  // 0x006c2f70: bnezl $v0, 0x6c3014
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2f74: ld $s0, 0x10($sp)
    a1 = *(int32_t*)(sp);                                       // 0x006c2f78: lw $a1, 0($sp)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006c2f7c: lw $v0, 4($s0)
    *(uint32_t*)((a1) + 4) = v0;                                // 0x006c2f80: sw $v0, 4($a1)
    v1 = *(int32_t*)(sp);                                       // 0x006c2f84: lw $v1, 0($sp)
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x006c2f88: lw $v0, 0x14($s0)
    *(uint32_t*)((v1) + 0x14) = v0;                             // 0x006c2f8c: sw $v0, 0x14($v1)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006c2f90: lw $v0, 8($s0)
    a1 = *(int32_t*)(sp);                                       // 0x006c2f94: lw $a1, 0($sp)
    *(uint32_t*)((a1) + 8) = v0;                                // 0x006c2f98: sw $v0, 8($a1)
    v1 = *(int32_t*)(sp);                                       // 0x006c2f9c: lw $v1, 0($sp)
    *(uint32_t*)(v1) = s1;                                      // 0x006c2fa0: sw $s1, 0($v1)
    v0 = *(int32_t*)((s3) + 4);                                 // 0x006c2fa4: lw $v0, 4($s3)
    /* call function at address in v0 */                        // 0x006c2fa8: jalr $v0
    a0 = sp + 4;                                                // 0x006c2fac: addiu $a0, $sp, 4
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6c3014; }  // 0x006c2fb0: bnezl $v0, 0x6c3014
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2fb4: ld $s0, 0x10($sp)
    a1 = *(int32_t*)(sp);                                       // 0x006c2fb8: lw $a1, 0($sp)
    a0 = s4;                                                    // 0x006c2fbc: move $a0, $s4
    a2 = *(int32_t*)((sp) + 4);                                 // 0x006c2fc0: lw $a2, 4($sp)
    func_006bcd08();  // 6bcd08                                 // 0x006c2fc4: jal 0x6bcd08
    a1 = a1 + 0xc;                                              // 0x006c2fc8: addiu $a1, $a1, 0xc
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6c3014; }  // 0x006c2fcc: bnezl $v0, 0x6c3014
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2fd0: ld $s0, 0x10($sp)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006c2fd4: lw $v0, 0xc($s0)
    v1 = *(int32_t*)(sp);                                       // 0x006c2fd8: lw $v1, 0($sp)
    a1 = *(int32_t*)(v0);                                       // 0x006c2fdc: lw $a1, 0($v0)
    a0 = *(int32_t*)((v1) + 0xc);                               // 0x006c2fe0: lw $a0, 0xc($v1)
    func_006c8d48();  // 6c8d48                                 // 0x006c2fe4: jal 0x6c8d48
    a2 = *(int32_t*)((sp) + 4);                                 // 0x006c2fe8: lw $a2, 4($sp)
    a0 = s6 << 2;                                               // 0x006c2fec: sll $a0, $s6, 2
    a1 = *(int32_t*)(sp);                                       // 0x006c2ff0: lw $a1, 0($sp)
    a0 = a0 + s2;                                               // 0x006c2ff4: addu $a0, $a0, $s2
    a2 = 1;                                                     // 0x006c2ff8: addiu $a2, $zero, 1
    v0 = 0;                                                     // 0x006c2ffc: move $v0, $zero
    *(uint32_t*)((a1) + 0x10) = s5;                             // 0x006c3000: sw $s5, 0x10($a1)
    v1 = *(int32_t*)(sp);                                       // 0x006c3004: lw $v1, 0($sp)
    *(uint32_t*)(a0) = v1;                                      // 0x006c3008: sw $v1, 0($a0)
    *(uint32_t*)(s7) = a2;                                      // 0x006c300c: sw $a2, 0($s7)
label_0x6c3010:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c3010: ld $s0, 0x10($sp)
label_0x6c3014:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006c3014: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c3018: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006c301c: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x006c3020: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x006c3024: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x006c3028: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x006c302c: ld $s7, 0x48($sp)
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006c3030: ld $ra, 0x50($sp)
    return;                                                     // 0x006c3034: jr $ra
    sp = sp + 0x60;                                             // 0x006c3038: addiu $sp, $sp, 0x60
}