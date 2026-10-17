void func_00668f80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00668f80: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00668f84: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00668f88: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00668f8c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00668f90: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6690a0;                          // 0x00668f94: beq $a1, $v1, 0x6690a0
    s0 = a0;                                                    // 0x00668f98: move $s0, $a0
    if (a1 == 0) goto label_0x668fc4;                           // 0x00668f9c: beqz $a1, 0x668fc4
    a0 = s0;                                                    // 0x00668fa0: move $a0, $s0
    v1 = 0xff;                                                  // 0x00668fa4: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x668fb8;                          // 0x00668fa8: beq $a1, $v1, 0x668fb8
    /* nop */                                                   // 0x00668fac: nop 
    goto label_0x6690bc;                                        // 0x00668fb0: b 0x6690bc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00668fb4: ld $ra, 0x10($sp)
label_0x668fb8:
    v0 = 0x46;                                                  // 0x00668fb8: addiu $v0, $zero, 0x46
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x00668fbc: sb $v0, 0xc54($s0)
    a0 = s0;                                                    // 0x00668fc0: move $a0, $s0
label_0x668fc4:
    func_0066afe0();  // 66afe0                                 // 0x00668fc4: jal 0x66afe0
    /* nop */                                                   // 0x00668fc8: nop 
    func_0063aa50();  // 63aa50                                 // 0x00668fcc: jal 0x63aa50
    a0 = g_0024b17c;  // Global at 0x0024b17c (gp-0x5f74)       // 0x00668fd0: lw $a0, -0x5f74($gp)
    v0 = 1;                                                     // 0x00668fd4: addiu $v0, $zero, 1
    a1 = -1;                                                    // 0x00668fd8: addiu $a1, $zero, -1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00668fdc: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xc57) = 0;                              // 0x00668fe0: sb $zero, 0xc57($s0)
    v0 = 0x76 << 16;                                            // 0x00668fe4: lui $v0, 0x76
    *(uint16_t*)((s0) + 0x540) = a1;                            // 0x00668fe8: sh $a1, 0x540($s0)
    v0 = 0x0076064c;  // v0 + 0x64c                             // 0x00668fec: addiu $v0, $v0, 0x64c
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00668ff0: lbu $a0, 0xbb0($s0)
    v1 = a0 << 1;                                               // 0x00668ff4: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00668ff8: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00668ffc: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00669000: addu $v0, $v0, $v1
    *(uint16_t*)(v0) = a1;                                      // 0x00669004: sh $a1, 0($v0)
    goto label_0x669024;                                        // 0x00669008: b 0x669024
    g_0024b188 = 0;  // Global at 0x0024b188 (gp-0x5f68)        // 0x0066900c: sh $zero, -0x5f68($gp)
label_0x669010:
    v0 = s0 + v0;                                               // 0x00669010: addu $v0, $s0, $v0
    *(uint8_t*)((v0) + 0x1ff) = 0;                              // 0x00669014: sb $zero, 0x1ff($v0)
    v0 = g_0024b188;  // Global at 0x0024b188 (gp-0x5f68)       // 0x00669018: lh $v0, -0x5f68($gp)
    v0 = v0 + 1;                                                // 0x0066901c: addiu $v0, $v0, 1
    g_0024b188 = v0;  // Global at 0x0024b188 (gp-0x5f68)       // 0x00669020: sh $v0, -0x5f68($gp)
label_0x669024:
    v0 = *(int32_t*)((s0) + 0x51c);                             // 0x00669024: lw $v0, 0x51c($s0)
    v1 = g_0024b188;  // Global at 0x0024b188 (gp-0x5f68)       // 0x00669028: lh $v1, -0x5f68($gp)
    v0 = *(uint8_t*)((v0) + 1);                                 // 0x0066902c: lbu $v0, 1($v0)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x00669030: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x669010;                           // 0x00669034: bnez $v0, 0x669010
    v0 = v1 << 5;                                               // 0x00669038: sll $v0, $v1, 5
    v1 = *(uint8_t*)((s0) + 0xb37);                             // 0x0066903c: lbu $v1, 0xb37($s0)
    v0 = 1;                                                     // 0x00669040: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xd32) = v1;                             // 0x00669044: sb $v1, 0xd32($s0)
    v1 = *(uint8_t*)((s0) + 0xb37);                             // 0x00669048: lbu $v1, 0xb37($s0)
    if (v1 != v0) goto label_0x669074;                          // 0x0066904c: bne $v1, $v0, 0x669074
    /* nop */                                                   // 0x00669050: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00669054: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00669058: move $a0, $s0
    a1 = 0x20;                                                  // 0x0066905c: addiu $a1, $zero, 0x20
    a2 = 0;                                                     // 0x00669060: move $a2, $zero
    func_00669b60();  // 669b60                                 // 0x00669064: jal 0x669b60
    FPU_F13 = FPU_F12;                                          // 0x00669068: mov.s $f13, $f12
    goto label_0x669090;                                        // 0x0066906c: b 0x669090
    a0 = s0;                                                    // 0x00669070: move $a0, $s0
label_0x669074:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00669074: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00669078: move $a0, $s0
    a1 = 0x21;                                                  // 0x0066907c: addiu $a1, $zero, 0x21
    a2 = 0;                                                     // 0x00669080: move $a2, $zero
    func_00669b60();  // 669b60                                 // 0x00669084: jal 0x669b60
    FPU_F13 = FPU_F12;                                          // 0x00669088: mov.s $f13, $f12
    a0 = s0;                                                    // 0x0066908c: move $a0, $s0
label_0x669090:
    func_0055ef80();  // 55ef80                                 // 0x00669090: jal 0x55ef80
    /* nop */                                                   // 0x00669094: nop 
    goto label_0x6690b8;                                        // 0x00669098: b 0x6690b8
    /* nop */                                                   // 0x0066909c: nop 
label_0x6690a0:
    v1 = *(uint16_t*)((s0) + 0x546);                            // 0x006690a0: lhu $v1, 0x546($s0)
    v0 = 0x3f80 << 16;                                          // 0x006690a4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006690a8: mtc1 $v0, $f12
    v0 = v1 | 5;                                                // 0x006690ac: ori $v0, $v1, 5
    func_0055eb00();  // 55eb00                                 // 0x006690b0: jal 0x55eb00
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x006690b4: sh $v0, 0x546($s0)
label_0x6690b8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006690b8: ld $ra, 0x10($sp)
label_0x6690bc:
    s0 = *(vec128_t*)(sp);                                      // 0x006690bc: lq $s0, 0($sp)
    return;                                                     // 0x006690c0: jr $ra
    sp = sp + 0x20;                                             // 0x006690c4: addiu $sp, $sp, 0x20
}