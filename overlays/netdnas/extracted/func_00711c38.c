void func_00711c38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00711c38: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x00711c3c: sd $s4, 0x20($sp)
    s4 = a0;                                                    // 0x00711c40: move $s4, $a0
    a0 = 0x24;                                                  // 0x00711c44: addiu $a0, $zero, 0x24
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00711c48: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00711c4c: sd $s3, 0x18($sp)
    s3 = a1 << 2;                                               // 0x00711c50: sll $s3, $a1, 2
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x00711c54: sd $s5, 0x28($sp)
    s5 = s3 + 0x20;                                             // 0x00711c58: addiu $s5, $s3, 0x20
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x00711c5c: sd $s6, 0x30($sp)
    s6 = t0;                                                    // 0x00711c60: move $s6, $t0
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x00711c64: sd $s7, 0x38($sp)
    s7 = a3;                                                    // 0x00711c68: move $s7, $a3
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x00711c6c: sd $fp, 0x40($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x00711c70: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00711c74: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x00711c78: sd $ra, 0x48($sp)
    func_00714330();  // 714330                                 // 0x00711c7c: jal 0x714330
    fp = a2;                                                    // 0x00711c80: move $fp, $a2
    s1 = v0;                                                    // 0x00711c84: move $s1, $v0
    v0 = 0x206;                                                 // 0x00711c88: addiu $v0, $zero, 0x206
    a1 = 0;                                                     // 0x00711c8c: move $a1, $zero
    a2 = 0x24;                                                  // 0x00711c90: addiu $a2, $zero, 0x24
    if (s1 == 0) goto label_0x711d80;                           // 0x00711c94: beqz $s1, 0x711d80
    a0 = s1;                                                    // 0x00711c98: move $a0, $s1
    func_00714288();  // 714288                                 // 0x00711c9c: jal 0x714288
    /* nop */                                                   // 0x00711ca0: nop 
    func_0070b758();  // 70b758                                 // 0x00711ca4: jal 0x70b758
    a0 = s1;                                                    // 0x00711ca8: move $a0, $s1
    func_00714330();  // 714330                                 // 0x00711cac: jal 0x714330
    a0 = s5;                                                    // 0x00711cb0: move $a0, $s5
    a0 = s1;                                                    // 0x00711cb4: move $a0, $s1
    s0 = v0;                                                    // 0x00711cb8: move $s0, $v0
    a2 = s5;                                                    // 0x00711cbc: move $a2, $s5
    s2 = s0;                                                    // 0x00711cc0: move $s2, $s0
    if (s0 == 0) goto label_0x711d40;                           // 0x00711cc4: beqz $s0, 0x711d40
    a1 = 0;                                                     // 0x00711cc8: move $a1, $zero
    a0 = s0;                                                    // 0x00711ccc: move $a0, $s0
    func_00714288();  // 714288                                 // 0x00711cd0: jal 0x714288
    s0 = s2 + 0x18;                                             // 0x00711cd4: addiu $s0, $s2, 0x18
    a0 = s1;                                                    // 0x00711cd8: move $a0, $s1
    v0 = s0 & 7;                                                // 0x00711cdc: andi $v0, $s0, 7
    v1 = 0x74 << 16;                                            // 0x00711ce0: lui $v1, 0x74
    v0 = s0 - v0;                                               // 0x00711ce4: subu $v0, $s0, $v0
    v1 = 0x00746780;  // v1 + 0x6780                            // 0x00711ce8: addiu $v1, $v1, 0x6780
    s0 = v0 + 8;                                                // 0x00711cec: addiu $s0, $v0, 8
    *(uint32_t*)(s2) = v1;                                      // 0x00711cf0: sw $v1, 0($s2)
    *(uint32_t*)((s2) + 0x10) = s1;                             // 0x00711cf4: sw $s1, 0x10($s2)
    a1 = s4;                                                    // 0x00711cf8: move $a1, $s4
    *(uint32_t*)((s2) + 0x14) = 0;                              // 0x00711cfc: sw $zero, 0x14($s2)
    a2 = s3;                                                    // 0x00711d00: move $a2, $s3
    *(uint32_t*)((s1) + 0x20) = s7;                             // 0x00711d04: sw $s7, 0x20($s1)
    *(uint32_t*)((s1) + 0x1c) = fp;                             // 0x00711d08: sw $fp, 0x1c($s1)
    if (s6 == 0) goto label_0x711d24;                           // 0x00711d0c: beqz $s6, 0x711d24
    *(uint32_t*)((s1) + 0x10) = s0;                             // 0x00711d10: sw $s0, 0x10($s1)
    /* ldl $v0, 7($s6) */                                       // 0x00711d14: ldl $v0, 7($s6)
    /* ldr $v0, 0($s6) */                                       // 0x00711d18: ldr $v0, 0($s6)
    /* sdl $v0, 0x1b($s1) */                                    // 0x00711d1c: sdl $v0, 0x1b($s1)
    /* sdr $v0, 0x14($s1) */                                    // 0x00711d20: sdr $v0, 0x14($s1)
label_0x711d24:
    func_0070b838();  // 70b838                                 // 0x00711d24: jal 0x70b838
    /* nop */                                                   // 0x00711d28: nop 
    if (v0 == 0) { a0 = *(int32_t*)(s4); goto label_0x711d50; } // 0x00711d2c: beqzl $v0, 0x711d50
    /* (delay slot executed only when the branch above is taken) */  // 0x00711d30: lw $a0, 0($s4)
    func_007143c0();  // 7143c0                                 // 0x00711d34: jal 0x7143c0
    a0 = *(int32_t*)((s2) + 0x10);                              // 0x00711d38: lw $a0, 0x10($s2)
    a0 = s2;                                                    // 0x00711d3c: move $a0, $s2
label_0x711d40:
    func_007143c0();  // 7143c0                                 // 0x00711d40: jal 0x7143c0
    /* nop */                                                   // 0x00711d44: nop 
    goto label_0x711d80;                                        // 0x00711d48: b 0x711d80
    v0 = 0x206;                                                 // 0x00711d4c: addiu $v0, $zero, 0x206
label_0x711d50:
    a1 = 0xff;                                                  // 0x00711d50: addiu $a1, $zero, 0xff
    func_00714288();  // 714288                                 // 0x00711d54: jal 0x714288
    a2 = s3;                                                    // 0x00711d58: move $a2, $s3
    v1 = *(int32_t*)(s4);                                       // 0x00711d5c: lw $v1, 0($s4)
    v0 = 0;                                                     // 0x00711d60: move $v0, $zero
    *(uint32_t*)((s1) + 0xc) = v1;                              // 0x00711d64: sw $v1, 0xc($s1)
    a0 = *(int32_t*)(s4);                                       // 0x00711d68: lw $a0, 0($s4)
    a0 = a0 + s3;                                               // 0x00711d6c: addu $a0, $a0, $s3
    *(uint32_t*)((a0) + -8) = s2;                               // 0x00711d70: sw $s2, -8($a0)
    v1 = *(int32_t*)(s4);                                       // 0x00711d74: lw $v1, 0($s4)
    v1 = v1 + s3;                                               // 0x00711d78: addu $v1, $v1, $s3
    *(uint32_t*)((v1) + -4) = 0;                                // 0x00711d7c: sw $zero, -4($v1)
label_0x711d80:
    s0 = *(int64_t*)(sp);                                       // 0x00711d80: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00711d84: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00711d88: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00711d8c: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00711d90: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00711d94: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x00711d98: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x00711d9c: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x00711da0: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x00711da4: ld $ra, 0x48($sp)
    return;                                                     // 0x00711da8: jr $ra
    sp = sp + 0x50;                                             // 0x00711dac: addiu $sp, $sp, 0x50
}