void func_007dd8e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007dd8e0: addiu $sp, $sp, -0x20
    v1 = 0xa0;                                                  // 0x007dd8e4: addiu $v1, $zero, 0xa0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007dd8e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007dd8ec: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0x1019);                            // 0x007dd8f0: lbu $a1, 0x1019($a0)
    if (a1 == v1) goto label_0x7dda50;                          // 0x007dd8f4: beq $a1, $v1, 0x7dda50
    s0 = a0;                                                    // 0x007dd8f8: move $s0, $a0
    v1 = 0x96;                                                  // 0x007dd8fc: addiu $v1, $zero, 0x96
    if (a1 == v1) goto label_0x7dda38;                          // 0x007dd900: beq $a1, $v1, 0x7dda38
    v1 = 0xd2;                                                  // 0x007dd904: addiu $v1, $zero, 0xd2
    if (a1 == v1) goto label_0x7dda20;                          // 0x007dd908: beq $a1, $v1, 0x7dda20
    /* nop */                                                   // 0x007dd90c: nop 
    v1 = 0xc8;                                                  // 0x007dd910: addiu $v1, $zero, 0xc8
    if (a1 == v1) goto label_0x7dda20;                          // 0x007dd914: beq $a1, $v1, 0x7dda20
    v1 = 0x64;                                                  // 0x007dd918: addiu $v1, $zero, 0x64
    if (a1 == v1) goto label_0x7dda08;                          // 0x007dd91c: beq $a1, $v1, 0x7dda08
    /* nop */                                                   // 0x007dd920: nop 
    v1 = 0x3c;                                                  // 0x007dd924: addiu $v1, $zero, 0x3c
    if (a1 == v1) goto label_0x7dd9f0;                          // 0x007dd928: beq $a1, $v1, 0x7dd9f0
    v1 = 0x32;                                                  // 0x007dd92c: addiu $v1, $zero, 0x32
    if (a1 == v1) goto label_0x7dd9d8;                          // 0x007dd930: beq $a1, $v1, 0x7dd9d8
    /* nop */                                                   // 0x007dd934: nop 
    v1 = 1;                                                     // 0x007dd938: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x7dd968;                          // 0x007dd93c: beq $a1, $v1, 0x7dd968
    a0 = s0;                                                    // 0x007dd940: move $a0, $s0
    if (a1 == 0) goto label_0x7dd954;                           // 0x007dd944: beqz $a1, 0x7dd954
    /* nop */                                                   // 0x007dd948: nop 
    goto label_0x7dda68;                                        // 0x007dd94c: b 0x7dda68
    v1 = 0xff;                                                  // 0x007dd950: addiu $v1, $zero, 0xff
label_0x7dd954:
    v0 = a1 + 1;                                                // 0x007dd954: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0x1019) = v0;                            // 0x007dd958: sb $v0, 0x1019($s0)
    *(uint8_t*)((s0) + 0x101a) = 0;                             // 0x007dd95c: sb $zero, 0x101a($s0)
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007dd960: sb $zero, 0x101b($s0)
    a0 = s0;                                                    // 0x007dd964: move $a0, $s0
label_0x7dd968:
    func_007e2f50();  // 7e2f50                                 // 0x007dd968: jal 0x7e2f50
    /* nop */                                                   // 0x007dd96c: nop 
    if (v0 != 0) goto label_0x7dda6c;                           // 0x007dd970: bnez $v0, 0x7dda6c
    a0 = s0;                                                    // 0x007dd974: move $a0, $s0
    func_007e2f90();  // 7e2f90                                 // 0x007dd978: jal 0x7e2f90
    /* nop */                                                   // 0x007dd97c: nop 
    if (v0 != 0) goto label_0x7dda6c;                           // 0x007dd980: bnez $v0, 0x7dda6c
    a0 = s0;                                                    // 0x007dd984: move $a0, $s0
    func_007e25c0();  // 7e25c0                                 // 0x007dd988: jal 0x7e25c0
    /* nop */                                                   // 0x007dd98c: nop 
    if (v0 != 0) goto label_0x7dda6c;                           // 0x007dd990: bnez $v0, 0x7dda6c
    a0 = s0;                                                    // 0x007dd994: move $a0, $s0
    func_007e2400();  // 7e2400                                 // 0x007dd998: jal 0x7e2400
    a1 = 1;                                                     // 0x007dd99c: addiu $a1, $zero, 1
    if (v0 != 0) goto label_0x7dda6c;                           // 0x007dd9a0: bnez $v0, 0x7dda6c
    /* nop */                                                   // 0x007dd9a4: nop 
    a1 = *(int32_t*)((s0) + 0x1084);                            // 0x007dd9a8: lw $a1, 0x1084($s0)
    func_00615bc0();  // 615bc0                                 // 0x007dd9ac: jal 0x615bc0
    a0 = s0;                                                    // 0x007dd9b0: move $a0, $s0
    if (v0 == 0) goto label_0x7dda6c;                           // 0x007dd9b4: beqz $v0, 0x7dda6c
    /* nop */                                                   // 0x007dd9b8: nop 
    v1 = *(uint8_t*)((s0) + 0x106c);                            // 0x007dd9bc: lbu $v1, 0x106c($s0)
    if (v1 != 0) goto label_0x7dda6c;                           // 0x007dd9c0: bnez $v1, 0x7dda6c
    a0 = 2;                                                     // 0x007dd9c4: addiu $a0, $zero, 2
    v1 = 0xc8;                                                  // 0x007dd9c8: addiu $v1, $zero, 0xc8
    *(uint8_t*)((s0) + 0x1057) = a0;                            // 0x007dd9cc: sb $a0, 0x1057($s0)
    goto label_0x7dda6c;                                        // 0x007dd9d0: b 0x7dda6c
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd9d4: sb $v1, 0x1019($s0)
label_0x7dd9d8:
    func_007dece0();  // 7dece0                                 // 0x007dd9d8: jal 0x7dece0
    /* nop */                                                   // 0x007dd9dc: nop 
    if (v0 == 0) goto label_0x7dda6c;                           // 0x007dd9e0: beqz $v0, 0x7dda6c
    v1 = 0xff;                                                  // 0x007dd9e4: addiu $v1, $zero, 0xff
    goto label_0x7dda6c;                                        // 0x007dd9e8: b 0x7dda6c
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd9ec: sb $v1, 0x1019($s0)
label_0x7dd9f0:
    func_007de880();  // 7de880                                 // 0x007dd9f0: jal 0x7de880
    /* nop */                                                   // 0x007dd9f4: nop 
    if (v0 == 0) goto label_0x7dda6c;                           // 0x007dd9f8: beqz $v0, 0x7dda6c
    v1 = 0xff;                                                  // 0x007dd9fc: addiu $v1, $zero, 0xff
    goto label_0x7dda6c;                                        // 0x007dda00: b 0x7dda6c
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dda04: sb $v1, 0x1019($s0)
label_0x7dda08:
    func_007de780();  // 7de780                                 // 0x007dda08: jal 0x7de780
    /* nop */                                                   // 0x007dda0c: nop 
    if (v0 == 0) goto label_0x7dda6c;                           // 0x007dda10: beqz $v0, 0x7dda6c
    v1 = 0xff;                                                  // 0x007dda14: addiu $v1, $zero, 0xff
    goto label_0x7dda6c;                                        // 0x007dda18: b 0x7dda6c
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dda1c: sb $v1, 0x1019($s0)
label_0x7dda20:
    func_007dfe10();  // 7dfe10                                 // 0x007dda20: jal 0x7dfe10
    a0 = s0;                                                    // 0x007dda24: move $a0, $s0
    if (v0 == 0) goto label_0x7dda6c;                           // 0x007dda28: beqz $v0, 0x7dda6c
    v1 = 0xff;                                                  // 0x007dda2c: addiu $v1, $zero, 0xff
    goto label_0x7dda6c;                                        // 0x007dda30: b 0x7dda6c
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dda34: sb $v1, 0x1019($s0)
label_0x7dda38:
    func_007deaa0();  // 7deaa0                                 // 0x007dda38: jal 0x7deaa0
    /* nop */                                                   // 0x007dda3c: nop 
    if (v0 == 0) goto label_0x7dda6c;                           // 0x007dda40: beqz $v0, 0x7dda6c
    v1 = 0xff;                                                  // 0x007dda44: addiu $v1, $zero, 0xff
    goto label_0x7dda6c;                                        // 0x007dda48: b 0x7dda6c
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dda4c: sb $v1, 0x1019($s0)
label_0x7dda50:
    func_007debd0();  // 7debd0                                 // 0x007dda50: jal 0x7debd0
    /* nop */                                                   // 0x007dda54: nop 
    if (v0 == 0) goto label_0x7dda6c;                           // 0x007dda58: beqz $v0, 0x7dda6c
    v1 = 0xff;                                                  // 0x007dda5c: addiu $v1, $zero, 0xff
    goto label_0x7dda6c;                                        // 0x007dda60: b 0x7dda6c
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dda64: sb $v1, 0x1019($s0)
label_0x7dda68:
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dda68: sb $v1, 0x1019($s0)
label_0x7dda6c:
    a0 = *(uint8_t*)((s0) + 0x1019);                            // 0x007dda6c: lbu $a0, 0x1019($s0)
    v1 = 0xff;                                                  // 0x007dda70: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x7dda84;                          // 0x007dda74: bne $a0, $v1, 0x7dda84
    /* nop */                                                   // 0x007dda78: nop 
    *(uint8_t*)((s0) + 0x1018) = v1;                            // 0x007dda7c: sb $v1, 0x1018($s0)
    *(uint8_t*)((s0) + 0x1019) = 0;                             // 0x007dda80: sb $zero, 0x1019($s0)
label_0x7dda84:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007dda84: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007dda88: lq $s0, 0($sp)
    return;                                                     // 0x007dda8c: jr $ra
    sp = sp + 0x20;                                             // 0x007dda90: addiu $sp, $sp, 0x20
}