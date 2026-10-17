void func_00173930() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x230;                                           // 0x00173930: addiu $sp, $sp, -0x230
    *(uint64_t*)((sp) + 0x200) = s0;                            // 0x00173934: sd $s0, 0x200($sp)
    s0 = a0;                                                    // 0x00173938: move $s0, $a0
    v0 = s0 & 7;                                                // 0x0017393c: andi $v0, $s0, 7
    *(uint64_t*)((sp) + 0x218) = s3;                            // 0x00173940: sd $s3, 0x218($sp)
    *(uint64_t*)((sp) + 0x208) = s1;                            // 0x00173944: sd $s1, 0x208($sp)
    a0 = sp;                                                    // 0x00173948: move $a0, $sp
    *(uint64_t*)((sp) + 0x210) = s2;                            // 0x0017394c: sd $s2, 0x210($sp)
    s3 = 0;                                                     // 0x00173950: move $s3, $zero
    *(uint64_t*)((sp) + 0x220) = ra;                            // 0x00173954: sd $ra, 0x220($sp)
    if (v0 == 0) goto label_0x1739c0;                           // 0x00173958: beqz $v0, 0x1739c0
    v1 = s0;                                                    // 0x0017395c: move $v1, $s0
    v0 = s0 + 0x40;                                             // 0x00173960: addiu $v0, $s0, 0x40
label_0x173964:
    /* ldl $a1, 7($v1) */                                       // 0x00173964: ldl $a1, 7($v1)
    /* ldr $a1, 0($v1) */                                       // 0x00173968: ldr $a1, 0($v1)
    /* ldl $a2, 0xf($v1) */                                     // 0x0017396c: ldl $a2, 0xf($v1)
    /* ldr $a2, 8($v1) */                                       // 0x00173970: ldr $a2, 8($v1)
    /* ldl $a3, 0x17($v1) */                                    // 0x00173974: ldl $a3, 0x17($v1)
    /* ldr $a3, 0x10($v1) */                                    // 0x00173978: ldr $a3, 0x10($v1)
    /* ldl $t0, 0x1f($v1) */                                    // 0x0017397c: ldl $t0, 0x1f($v1)
    /* ldr $t0, 0x18($v1) */                                    // 0x00173980: ldr $t0, 0x18($v1)
    /* sdl $a1, 7($a0) */                                       // 0x00173984: sdl $a1, 7($a0)
    /* sdr $a1, 0($a0) */                                       // 0x00173988: sdr $a1, 0($a0)
    /* sdl $a2, 0xf($a0) */                                     // 0x0017398c: sdl $a2, 0xf($a0)
    /* sdr $a2, 8($a0) */                                       // 0x00173990: sdr $a2, 8($a0)
    /* sdl $a3, 0x17($a0) */                                    // 0x00173994: sdl $a3, 0x17($a0)
    /* sdr $a3, 0x10($a0) */                                    // 0x00173998: sdr $a3, 0x10($a0)
    /* sdl $t0, 0x1f($a0) */                                    // 0x0017399c: sdl $t0, 0x1f($a0)
    /* sdr $t0, 0x18($a0) */                                    // 0x001739a0: sdr $t0, 0x18($a0)
    v1 = v1 + 0x20;                                             // 0x001739a4: addiu $v1, $v1, 0x20
    /* nop */                                                   // 0x001739a8: nop 
    /* nop */                                                   // 0x001739ac: nop 
    if (v1 != v0) goto label_0x173964;                          // 0x001739b0: bne $v1, $v0, 0x173964
    a0 = a0 + 0x20;                                             // 0x001739b4: addiu $a0, $a0, 0x20
    goto label_0x1739f8;                                        // 0x001739b8: b 0x1739f8
    /* nop */                                                   // 0x001739bc: nop 
label_0x1739c0:
    v0 = s0 + 0x40;                                             // 0x001739c0: addiu $v0, $s0, 0x40
label_0x1739c4:
    a1 = *(int64_t*)(v1);                                       // 0x001739c4: ld $a1, 0($v1)
    a2 = *(int64_t*)((v1) + 8);                                 // 0x001739c8: ld $a2, 8($v1)
    a3 = *(int64_t*)((v1) + 0x10);                              // 0x001739cc: ld $a3, 0x10($v1)
    t0 = *(int64_t*)((v1) + 0x18);                              // 0x001739d0: ld $t0, 0x18($v1)
    *(uint64_t*)(a0) = a1;                                      // 0x001739d4: sd $a1, 0($a0)
    *(uint64_t*)((a0) + 8) = a2;                                // 0x001739d8: sd $a2, 8($a0)
    *(uint64_t*)((a0) + 0x10) = a3;                             // 0x001739dc: sd $a3, 0x10($a0)
    *(uint64_t*)((a0) + 0x18) = t0;                             // 0x001739e0: sd $t0, 0x18($a0)
    v1 = v1 + 0x20;                                             // 0x001739e4: addiu $v1, $v1, 0x20
    /* nop */                                                   // 0x001739e8: nop 
    /* nop */                                                   // 0x001739ec: nop 
    if (v1 != v0) goto label_0x1739c4;                          // 0x001739f0: bne $v1, $v0, 0x1739c4
    a0 = a0 + 0x20;                                             // 0x001739f4: addiu $a0, $a0, 0x20
label_0x1739f8:
    v0 = *(int32_t*)(v1);                                       // 0x001739f8: lw $v0, 0($v1)
    *(uint32_t*)(a0) = v0;                                      // 0x001739fc: sw $v0, 0($a0)
    s2 = *(int32_t*)((s0) + 0x9c0);                             // 0x00173a00: lw $s2, 0x9c0($s0)
    if (s2 == 0) goto label_0x173a1c;                           // 0x00173a04: beqz $s2, 0x173a1c
    /* nop */                                                   // 0x00173a08: nop 
    a0 = s0;                                                    // 0x00173a0c: move $a0, $s0
    func_00173af8();  // 173af8                                 // 0x00173a10: jal 0x173af8
    a1 = sp + 0x50;                                             // 0x00173a14: addiu $a1, $sp, 0x50
    s3 = *(int32_t*)((sp) + 0x64);                              // 0x00173a18: lw $s3, 0x64($sp)
label_0x173a1c:
    func_00168c38();  // 168c38                                 // 0x00173a1c: jal 0x168c38
    a0 = s0 + 0x78;                                             // 0x00173a20: addiu $a0, $s0, 0x78
    func_001666a0();  // 1666a0                                 // 0x00173a24: jal 0x1666a0
    a0 = s0;                                                    // 0x00173a28: move $a0, $s0
    func_00173708();  // 173708                                 // 0x00173a2c: jal 0x173708
    a0 = s0;                                                    // 0x00173a30: move $a0, $s0
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x200); goto label_0x173ae0; }  // 0x00173a34: bnezl $v0, 0x173ae0
    /* (delay slot executed only when the branch above is taken) */  // 0x00173a38: ld $s0, 0x200($sp)
    s1 = sp + 0x70;                                             // 0x00173a3c: addiu $s1, $sp, 0x70
    a1 = s0 + 0xb30;                                            // 0x00173a40: addiu $a1, $s0, 0xb30
    a2 = 0x190;                                                 // 0x00173a44: addiu $a2, $zero, 0x190
    func_00155b20();  // 155b20                                 // 0x00173a48: jal 0x155b20
    a0 = s1;                                                    // 0x00173a4c: move $a0, $s1
    a1 = 0;                                                     // 0x00173a50: move $a1, $zero
    func_00173270();  // 173270                                 // 0x00173a54: jal 0x173270
    a0 = sp;                                                    // 0x00173a58: move $a0, $sp
    s0 = v0;                                                    // 0x00173a5c: move $s0, $v0
    if (s0 != 0) goto label_0x173a80;                           // 0x00173a60: bnez $s0, 0x173a80
    a0 = s0 + 0x9a0;                                            // 0x00173a64: addiu $a0, $s0, 0x9a0
    a1 = 0xff00 << 16;                                          // 0x00173a68: lui $a1, 0xff00
    a0 = 0;                                                     // 0x00173a6c: move $a0, $zero
    func_001698d0();  // 1698d0                                 // 0x00173a70: jal 0x1698d0
    a1 = 0xff000202;  // a1 | 0x202                             // 0x00173a74: ori $a1, $a1, 0x202
    goto label_0x173ae0;                                        // 0x00173a78: b 0x173ae0
    s0 = *(int64_t*)((sp) + 0x200);                             // 0x00173a7c: ld $s0, 0x200($sp)
label_0x173a80:
    a1 = s1;                                                    // 0x00173a80: move $a1, $s1
    func_00155b20();  // 155b20                                 // 0x00173a84: jal 0x155b20
    a2 = 0x190;                                                 // 0x00173a88: addiu $a2, $zero, 0x190
    a0 = s0 + 0xb30;                                            // 0x00173a8c: addiu $a0, $s0, 0xb30
    a1 = s1;                                                    // 0x00173a90: move $a1, $s1
    func_00155b20();  // 155b20                                 // 0x00173a94: jal 0x155b20
    a2 = 0x190;                                                 // 0x00173a98: addiu $a2, $zero, 0x190
    if (s2 == 0) goto label_0x173adc;                           // 0x00173a9c: beqz $s2, 0x173adc
    v0 = 0;                                                     // 0x00173aa0: move $v0, $zero
    a0 = s0;                                                    // 0x00173aa4: move $a0, $s0
    func_00173af8();  // 173af8                                 // 0x00173aa8: jal 0x173af8
    a1 = sp + 0x50;                                             // 0x00173aac: addiu $a1, $sp, 0x50
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x200); goto label_0x173ae0; }  // 0x00173ab0: bnezl $v0, 0x173ae0
    /* (delay slot executed only when the branch above is taken) */  // 0x00173ab4: ld $s0, 0x200($sp)
    a2 = *(int32_t*)((sp) + 0x64);                              // 0x00173ab8: lw $a2, 0x64($sp)
    a1 = s3;                                                    // 0x00173abc: move $a1, $s3
    func_00173b68();  // 173b68                                 // 0x00173ac0: jal 0x173b68
    a0 = s0;                                                    // 0x00173ac4: move $a0, $s0
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x200); goto label_0x173ae0; }  // 0x00173ac8: bnezl $v0, 0x173ae0
    /* (delay slot executed only when the branch above is taken) */  // 0x00173acc: ld $s0, 0x200($sp)
    func_00173be8();  // 173be8                                 // 0x00173ad0: jal 0x173be8
    a0 = s0;                                                    // 0x00173ad4: move $a0, $s0
    v0 = 0;                                                     // 0x00173ad8: move $v0, $zero
label_0x173adc:
    s0 = *(int64_t*)((sp) + 0x200);                             // 0x00173adc: ld $s0, 0x200($sp)
label_0x173ae0:
    s1 = *(int64_t*)((sp) + 0x208);                             // 0x00173ae0: ld $s1, 0x208($sp)
    s2 = *(int64_t*)((sp) + 0x210);                             // 0x00173ae4: ld $s2, 0x210($sp)
    s3 = *(int64_t*)((sp) + 0x218);                             // 0x00173ae8: ld $s3, 0x218($sp)
    ra = *(int64_t*)((sp) + 0x220);                             // 0x00173aec: ld $ra, 0x220($sp)
    return;                                                     // 0x00173af0: jr $ra
    sp = sp + 0x230;                                            // 0x00173af4: addiu $sp, $sp, 0x230
}