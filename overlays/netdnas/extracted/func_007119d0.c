void func_007119d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x007119d0: addiu $sp, $sp, -0x60
    a1 = a1 << 2;                                               // 0x007119d4: sll $a1, $a1, 2
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x007119d8: sd $s0, 0x10($sp)
    s0 = a3;                                                    // 0x007119dc: move $s0, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x007119e0: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x007119e4: move $s2, $a0
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x007119e8: sd $s6, 0x40($sp)
    s6 = a2;                                                    // 0x007119ec: move $s6, $a2
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x007119f0: sd $s7, 0x48($sp)
    a1 = s2 + a1;                                               // 0x007119f4: addu $a1, $s2, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x007119f8: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x007119fc: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x00711a00: sd $s4, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x00711a04: sd $s5, 0x38($sp)
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00711a08: sd $ra, 0x50($sp)
    s7 = *(int32_t*)((sp) + 0x68);                              // 0x00711a0c: lw $s7, 0x68($sp)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x00711a10: lw $v0, 0xc($s0)
    s5 = *(int32_t*)((a1) + -8);                                // 0x00711a14: lw $s5, -8($a1)
    s3 = *(int32_t*)((v0) + 4);                                 // 0x00711a18: lw $s3, 4($v0)
    s4 = *(int32_t*)((s5) + 0x10);                              // 0x00711a1c: lw $s4, 0x10($s5)
    if (t0 == 0) goto label_0x711a90;                           // 0x00711a20: beqz $t0, 0x711a90
    s1 = *(int32_t*)(s3);                                       // 0x00711a24: lw $s1, 0($s3)
    *(uint32_t*)(s7) = 0;                                       // 0x00711a28: sw $zero, 0($s7)
    if (t1 == 0) goto label_0x711b40;                           // 0x00711a2c: beqz $t1, 0x711b40
    v0 = t0;                                                    // 0x00711a30: move $v0, $t0
    v0 = *(int32_t*)(t1);                                       // 0x00711a34: lw $v0, 0($t1)
    if (v0 == 0) goto label_0x711b40;                           // 0x00711a38: beqz $v0, 0x711b40
    v0 = t0;                                                    // 0x00711a3c: move $v0, $t0
    a3 = *(int32_t*)(t1);                                       // 0x00711a40: lw $a3, 0($t1)
    /* nop */                                                   // 0x00711a44: nop 
label_0x711a48:
    v0 = *(int32_t*)(a3);                                       // 0x00711a48: lw $v0, 0($a3)
    if (v0 == s1) goto label_0x711a78;                          // 0x00711a4c: beq $v0, $s1, 0x711a78
    t1 = t1 + 4;                                                // 0x00711a50: addiu $t1, $t1, 4
    v0 = *(int32_t*)(t1);                                       // 0x00711a54: lw $v0, 0($t1)
    /* nop */                                                   // 0x00711a58: nop 
    /* nop */                                                   // 0x00711a5c: nop 
    /* nop */                                                   // 0x00711a60: nop 
    if (v0 != 0) { a3 = *(int32_t*)(t1); goto label_0x711a48; } // 0x00711a64: bnezl $v0, 0x711a48
    /* (delay slot executed only when the branch above is taken) */  // 0x00711a68: lw $a3, 0($t1)
    goto label_0x711b40;                                        // 0x00711a6c: b 0x711b40
    v0 = t0;                                                    // 0x00711a70: move $v0, $t0
    /* nop */                                                   // 0x00711a74: nop 
label_0x711a78:
    v1 = s6 << 2;                                               // 0x00711a78: sll $v1, $s6, 2
    v0 = 0;                                                     // 0x00711a7c: move $v0, $zero
    v1 = v1 + s2;                                               // 0x00711a80: addu $v1, $v1, $s2
    goto label_0x711b40;                                        // 0x00711a84: b 0x711b40
    *(uint32_t*)(v1) = a3;                                      // 0x00711a88: sw $a3, 0($v1)
    /* nop */                                                   // 0x00711a8c: nop 
label_0x711a90:
    a0 = s4;                                                    // 0x00711a90: move $a0, $s4
    a1 = sp;                                                    // 0x00711a94: move $a1, $sp
    func_0070b838();  // 70b838                                 // 0x00711a98: jal 0x70b838
    a2 = 0x18;                                                  // 0x00711a9c: addiu $a2, $zero, 0x18
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x711b44; }  // 0x00711aa0: bnezl $v0, 0x711b44
    /* (delay slot executed only when the branch above is taken) */  // 0x00711aa4: ld $s0, 0x10($sp)
    a1 = *(int32_t*)(sp);                                       // 0x00711aa8: lw $a1, 0($sp)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x00711aac: lw $v0, 4($s0)
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00711ab0: sw $v0, 4($a1)
    v1 = *(int32_t*)(sp);                                       // 0x00711ab4: lw $v1, 0($sp)
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x00711ab8: lw $v0, 0x14($s0)
    *(uint32_t*)((v1) + 0x14) = v0;                             // 0x00711abc: sw $v0, 0x14($v1)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x00711ac0: lw $v0, 8($s0)
    a1 = *(int32_t*)(sp);                                       // 0x00711ac4: lw $a1, 0($sp)
    *(uint32_t*)((a1) + 8) = v0;                                // 0x00711ac8: sw $v0, 8($a1)
    v1 = *(int32_t*)(sp);                                       // 0x00711acc: lw $v1, 0($sp)
    *(uint32_t*)(v1) = s1;                                      // 0x00711ad0: sw $s1, 0($v1)
    v0 = *(int32_t*)((s3) + 4);                                 // 0x00711ad4: lw $v0, 4($s3)
    /* call function at address in v0 */                        // 0x00711ad8: jalr $v0
    a0 = sp + 4;                                                // 0x00711adc: addiu $a0, $sp, 4
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x711b44; }  // 0x00711ae0: bnezl $v0, 0x711b44
    /* (delay slot executed only when the branch above is taken) */  // 0x00711ae4: ld $s0, 0x10($sp)
    a1 = *(int32_t*)(sp);                                       // 0x00711ae8: lw $a1, 0($sp)
    a0 = s4;                                                    // 0x00711aec: move $a0, $s4
    a2 = *(int32_t*)((sp) + 4);                                 // 0x00711af0: lw $a2, 4($sp)
    func_0070b838();  // 70b838                                 // 0x00711af4: jal 0x70b838
    a1 = a1 + 0xc;                                              // 0x00711af8: addiu $a1, $a1, 0xc
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x711b44; }  // 0x00711afc: bnezl $v0, 0x711b44
    /* (delay slot executed only when the branch above is taken) */  // 0x00711b00: ld $s0, 0x10($sp)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x00711b04: lw $v0, 0xc($s0)
    v1 = *(int32_t*)(sp);                                       // 0x00711b08: lw $v1, 0($sp)
    a1 = *(int32_t*)(v0);                                       // 0x00711b0c: lw $a1, 0($v0)
    a0 = *(int32_t*)((v1) + 0xc);                               // 0x00711b10: lw $a0, 0xc($v1)
    func_007142b0();  // 7142b0                                 // 0x00711b14: jal 0x7142b0
    a2 = *(int32_t*)((sp) + 4);                                 // 0x00711b18: lw $a2, 4($sp)
    a0 = s6 << 2;                                               // 0x00711b1c: sll $a0, $s6, 2
    a1 = *(int32_t*)(sp);                                       // 0x00711b20: lw $a1, 0($sp)
    a0 = a0 + s2;                                               // 0x00711b24: addu $a0, $a0, $s2
    a2 = 1;                                                     // 0x00711b28: addiu $a2, $zero, 1
    v0 = 0;                                                     // 0x00711b2c: move $v0, $zero
    *(uint32_t*)((a1) + 0x10) = s5;                             // 0x00711b30: sw $s5, 0x10($a1)
    v1 = *(int32_t*)(sp);                                       // 0x00711b34: lw $v1, 0($sp)
    *(uint32_t*)(a0) = v1;                                      // 0x00711b38: sw $v1, 0($a0)
    *(uint32_t*)(s7) = a2;                                      // 0x00711b3c: sw $a2, 0($s7)
label_0x711b40:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00711b40: ld $s0, 0x10($sp)
label_0x711b44:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00711b44: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00711b48: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00711b4c: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x00711b50: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x00711b54: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x00711b58: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x00711b5c: ld $s7, 0x48($sp)
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00711b60: ld $ra, 0x50($sp)
    return;                                                     // 0x00711b64: jr $ra
    sp = sp + 0x60;                                             // 0x00711b68: addiu $sp, $sp, 0x60
}