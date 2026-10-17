void func_006c0880() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006c0880: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x68) = s5;                             // 0x006c0884: sd $s5, 0x68($sp)
    s5 = a0;                                                    // 0x006c0888: move $s5, $a0
    a0 = sp;                                                    // 0x006c088c: move $a0, $sp
    *(uint64_t*)((sp) + 0x48) = s1;                             // 0x006c0890: sd $s1, 0x48($sp)
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006c0894: sd $s2, 0x50($sp)
    s1 = a1;                                                    // 0x006c0898: move $s1, $a1
    *(uint64_t*)((sp) + 0x58) = s3;                             // 0x006c089c: sd $s3, 0x58($sp)
    s2 = -s1;                                                   // 0x006c08a0: dnegu $s2, $s1
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006c08a4: sd $s6, 0x70($sp)
    *(uint64_t*)((sp) + 0x78) = s7;                             // 0x006c08a8: sd $s7, 0x78($sp)
    *(uint64_t*)((sp) + 0x80) = fp;                             // 0x006c08ac: sd $fp, 0x80($sp)
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006c08b0: sd $s0, 0x40($sp)
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006c08b4: sd $s4, 0x60($sp)
    *(uint64_t*)((sp) + 0x88) = ra;                             // 0x006c08b8: sd $ra, 0x88($sp)
    func_006bed70();  // 6bed70                                 // 0x006c08bc: jal 0x6bed70
    fp = a2;                                                    // 0x006c08c0: move $fp, $a2
    s7 = sp + 0x10;                                             // 0x006c08c4: addiu $s7, $sp, 0x10
    func_006bed70();  // 6bed70                                 // 0x006c08c8: jal 0x6bed70
    a0 = s7;                                                    // 0x006c08cc: move $a0, $s7
    s6 = sp + 0x20;                                             // 0x006c08d0: addiu $s6, $sp, 0x20
    func_006bed70();  // 6bed70                                 // 0x006c08d4: jal 0x6bed70
    a0 = s6;                                                    // 0x006c08d8: move $a0, $s6
    s3 = sp + 0x30;                                             // 0x006c08dc: addiu $s3, $sp, 0x30
    func_006bed70();  // 6bed70                                 // 0x006c08e0: jal 0x6bed70
    a0 = s3;                                                    // 0x006c08e4: move $a0, $s3
    v0 = ((unsigned)s2 < (unsigned)s1) ? 1 : 0;                 // 0x006c08e8: sltu $v0, $s2, $s1
    if (v0 != 0) goto label_0x6c09bc;                           // 0x006c08ec: bnez $v0, 0x6c09bc
    a0 = 1;                                                     // 0x006c08f0: addiu $a0, $zero, 1
    a0 = s2;                                                    // 0x006c08f4: move $a0, $s2
    func_00110a68();  // 110a68                                 // 0x006c08f8: jal 0x110a68
    a1 = s1;                                                    // 0x006c08fc: move $a1, $s1
    goto label_0x6c09b8;                                        // 0x006c0900: b 0x6c09b8
    s2 = v0;                                                    // 0x006c0904: move $s2, $v0
label_0x6c0908:
    a0 = s3;                                                    // 0x006c0908: move $a0, $s3
    v1 = *(int32_t*)((s5) + 8);                                 // 0x006c090c: lw $v1, 8($s5)
    a1 = sp;                                                    // 0x006c0910: move $a1, $sp
    v0 = v0 << 3;                                               // 0x006c0914: sll $v0, $v0, 3
    a3 = *(int32_t*)((sp) + 0x38);                              // 0x006c0918: lw $a3, 0x38($sp)
    v1 = v1 + v0;                                               // 0x006c091c: addu $v1, $v1, $v0
    a2 = s6;                                                    // 0x006c0920: move $a2, $s6
    v0 = *(int64_t*)((v1) + -8);                                // 0x006c0924: ld $v0, -8($v1)
    *(uint64_t*)(a3) = v0;                                      // 0x006c0928: sd $v0, 0($a3)
    func_006bff40();  // 6bff40                                 // 0x006c092c: jal 0x6bff40
    *(uint32_t*)((sp) + 0x34) = s4;                             // 0x006c0930: sw $s4, 0x34($sp)
    s0 = v0;                                                    // 0x006c0934: move $s0, $v0
    if (s0 != 0) goto label_0x6c0a24;                           // 0x006c0938: bnez $s0, 0x6c0a24
    /* nop */                                                   // 0x006c093c: nop 
    v0 = *(int32_t*)((s5) + 4);                                 // 0x006c0940: lw $v0, 4($s5)
    goto label_0x6c0964;                                        // 0x006c0944: b 0x6c0964
    s1 = v0 + -2;                                               // 0x006c0948: addiu $s1, $v0, -2
    /* nop */                                                   // 0x006c094c: nop 
label_0x6c0950:
    func_006bff40();  // 6bff40                                 // 0x006c0950: jal 0x6bff40
    /* nop */                                                   // 0x006c0954: nop 
    s0 = v0;                                                    // 0x006c0958: move $s0, $v0
    if (s0 != 0) goto label_0x6c0a24;                           // 0x006c095c: bnez $s0, 0x6c0a24
    /* nop */                                                   // 0x006c0960: nop 
label_0x6c0964:
    if (s1 < 0) goto label_0x6c0a14;                            // 0x006c0964: bltz $s1, 0x6c0a14
    a1 = s6;                                                    // 0x006c0968: move $a1, $s6
    a0 = s7;                                                    // 0x006c096c: move $a0, $s7
    func_006bfa88();  // 6bfa88                                 // 0x006c0970: jal 0x6bfa88
    a2 = s3;                                                    // 0x006c0974: move $a2, $s3
    v1 = s1 << 3;                                               // 0x006c0978: sll $v1, $s1, 3
    s0 = v0;                                                    // 0x006c097c: move $s0, $v0
    a1 = s3;                                                    // 0x006c0980: move $a1, $s3
    if (s0 != 0) goto label_0x6c0a24;                           // 0x006c0984: bnez $s0, 0x6c0a24
    s1 = s1 + -1;                                               // 0x006c0988: addiu $s1, $s1, -1
    v0 = *(int32_t*)((s5) + 8);                                 // 0x006c098c: lw $v0, 8($s5)
    v0 = v1 + v0;                                               // 0x006c0990: addu $v0, $v1, $v0
    func_006bd3b0();  // 6bd3b0                                 // 0x006c0994: jal 0x6bd3b0
    a0 = *(int64_t*)(v0);                                       // 0x006c0998: ld $a0, 0($v0)
    a0 = s3;                                                    // 0x006c099c: move $a0, $s3
    s0 = v0;                                                    // 0x006c09a0: move $s0, $v0
    a1 = sp;                                                    // 0x006c09a4: move $a1, $sp
    if (s0 == 0) goto label_0x6c0950;                           // 0x006c09a8: beqz $s0, 0x6c0950
    a2 = s6;                                                    // 0x006c09ac: move $a2, $s6
    goto label_0x6c0a14;                                        // 0x006c09b0: b 0x6c0a14
    /* nop */                                                   // 0x006c09b4: nop 
label_0x6c09b8:
    a0 = 1;                                                     // 0x006c09b8: addiu $a0, $zero, 1
label_0x6c09bc:
    func_006beec8();  // 6beec8                                 // 0x006c09bc: jal 0x6beec8
    a1 = sp;                                                    // 0x006c09c0: move $a1, $sp
    s0 = v0;                                                    // 0x006c09c4: move $s0, $v0
    if (s0 != 0) goto label_0x6c0a24;                           // 0x006c09c8: bnez $s0, 0x6c0a24
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006c09cc: lw $v0, 8($sp)
    s4 = 1;                                                     // 0x006c09d0: addiu $s4, $zero, 1
    a0 = 1;                                                     // 0x006c09d4: addiu $a0, $zero, 1
    a1 = s7;                                                    // 0x006c09d8: move $a1, $s7
    *(uint64_t*)(v0) = s1;                                      // 0x006c09dc: sd $s1, 0($v0)
    func_006beec8();  // 6beec8                                 // 0x006c09e0: jal 0x6beec8
    *(uint32_t*)((sp) + 4) = s4;                                // 0x006c09e4: sw $s4, 4($sp)
    s0 = v0;                                                    // 0x006c09e8: move $s0, $v0
    if (s0 != 0) goto label_0x6c0a24;                           // 0x006c09ec: bnez $s0, 0x6c0a24
    v0 = *(int32_t*)((sp) + 0x18);                              // 0x006c09f0: lw $v0, 0x18($sp)
    a0 = 2;                                                     // 0x006c09f4: addiu $a0, $zero, 2
    a1 = s3;                                                    // 0x006c09f8: move $a1, $s3
    *(uint64_t*)(v0) = s2;                                      // 0x006c09fc: sd $s2, 0($v0)
    func_006beec8();  // 6beec8                                 // 0x006c0a00: jal 0x6beec8
    *(uint32_t*)((sp) + 0x14) = s4;                             // 0x006c0a04: sw $s4, 0x14($sp)
    s0 = v0;                                                    // 0x006c0a08: move $s0, $v0
    if (s0 == 0) { v0 = *(int32_t*)((s5) + 4); goto label_0x6c0908; }  // 0x006c0a0c: beqzl $s0, 0x6c0908
    /* (delay slot executed only when the branch above is taken) */  // 0x006c0a10: lw $v0, 4($s5)
label_0x6c0a14:
    if (s0 != 0) goto label_0x6c0a24;                           // 0x006c0a14: bnez $s0, 0x6c0a24
    v0 = *(int32_t*)((sp) + 0x28);                              // 0x006c0a18: lw $v0, 0x28($sp)
    v1 = *(int64_t*)(v0);                                       // 0x006c0a1c: ld $v1, 0($v0)
    *(uint64_t*)(fp) = v1;                                      // 0x006c0a20: sd $v1, 0($fp)
label_0x6c0a24:
    func_006bed80();  // 6bed80                                 // 0x006c0a24: jal 0x6bed80
    a0 = sp;                                                    // 0x006c0a28: move $a0, $sp
    func_006bed80();  // 6bed80                                 // 0x006c0a2c: jal 0x6bed80
    a0 = s7;                                                    // 0x006c0a30: move $a0, $s7
    func_006bed80();  // 6bed80                                 // 0x006c0a34: jal 0x6bed80
    a0 = s6;                                                    // 0x006c0a38: move $a0, $s6
    func_006bed80();  // 6bed80                                 // 0x006c0a3c: jal 0x6bed80
    a0 = s3;                                                    // 0x006c0a40: move $a0, $s3
    v0 = s0;                                                    // 0x006c0a44: move $v0, $s0
    s1 = *(int64_t*)((sp) + 0x48);                              // 0x006c0a48: ld $s1, 0x48($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006c0a4c: ld $s0, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006c0a50: ld $s2, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x58);                              // 0x006c0a54: ld $s3, 0x58($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006c0a58: ld $s4, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x68);                              // 0x006c0a5c: ld $s5, 0x68($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006c0a60: ld $s6, 0x70($sp)
    s7 = *(int64_t*)((sp) + 0x78);                              // 0x006c0a64: ld $s7, 0x78($sp)
    fp = *(int64_t*)((sp) + 0x80);                              // 0x006c0a68: ld $fp, 0x80($sp)
    ra = *(int64_t*)((sp) + 0x88);                              // 0x006c0a6c: ld $ra, 0x88($sp)
    return;                                                     // 0x006c0a70: jr $ra
    sp = sp + 0x90;                                             // 0x006c0a74: addiu $sp, $sp, 0x90
}