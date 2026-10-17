void func_00669b60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a1 << 1;                                               // 0x00669b60: sll $v0, $a1, 1
    sp = sp + -0x20;                                            // 0x00669b64: addiu $sp, $sp, -0x20
    v1 = v0 + a1;                                               // 0x00669b68: addu $v1, $v0, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00669b6c: sd $ra, 0x10($sp)
    v0 = 0x72 << 16;                                            // 0x00669b70: lui $v0, 0x72
    *(vec128_t*)(sp) = s0;                                      // 0x00669b74: sq $s0, 0($sp)
    v0 = 0x00720774;  // v0 + 0x774                             // 0x00669b78: addiu $v0, $v0, 0x774
    v1 = v1 << 1;                                               // 0x00669b7c: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x00669b80: addu $v0, $v0, $v1
    a3 = *(uint16_t*)((a0) + 0x1f2);                            // 0x00669b84: lhu $a3, 0x1f2($a0)
    v0 = *(int16_t*)(v0);                                       // 0x00669b88: lh $v0, 0($v0)
    if (a3 == v0) goto label_0x669c10;                          // 0x00669b8c: beq $a3, $v0, 0x669c10
    s0 = a0;                                                    // 0x00669b90: move $s0, $a0
    a0 = a2 & 0xff;                                             // 0x00669b94: andi $a0, $a2, 0xff
    v0 = 0x72 << 16;                                            // 0x00669b98: lui $v0, 0x72
    v1 = a0 << 2;                                               // 0x00669b9c: sll $v1, $a0, 2
    v0 = 0x007213e0;  // v0 + 0x13e0                            // 0x00669ba0: addiu $v0, $v0, 0x13e0
    v1 = v1 + a0;                                               // 0x00669ba4: addu $v1, $v1, $a0
    g_0024b188 = 0;  // Global at 0x0024b188 (gp-0x5f68)        // 0x00669ba8: sh $zero, -0x5f68($gp)
    goto label_0x669bd0;                                        // 0x00669bac: b 0x669bd0
    a2 = v0 + v1;                                               // 0x00669bb0: addu $a2, $v0, $v1
label_0x669bb4:
    v0 = a0 << 5;                                               // 0x00669bb4: sll $v0, $a0, 5
    v1 = *(uint8_t*)(v1);                                       // 0x00669bb8: lbu $v1, 0($v1)
    v0 = s0 + v0;                                               // 0x00669bbc: addu $v0, $s0, $v0
    *(uint8_t*)((v0) + 0x1ff) = v1;                             // 0x00669bc0: sb $v1, 0x1ff($v0)
    v0 = g_0024b188;  // Global at 0x0024b188 (gp-0x5f68)       // 0x00669bc4: lh $v0, -0x5f68($gp)
    v0 = v0 + 1;                                                // 0x00669bc8: addiu $v0, $v0, 1
    g_0024b188 = v0;  // Global at 0x0024b188 (gp-0x5f68)       // 0x00669bcc: sh $v0, -0x5f68($gp)
label_0x669bd0:
    v0 = *(int32_t*)((s0) + 0x51c);                             // 0x00669bd0: lw $v0, 0x51c($s0)
    a0 = g_0024b188;  // Global at 0x0024b188 (gp-0x5f68)       // 0x00669bd4: lh $a0, -0x5f68($gp)
    v0 = *(uint8_t*)((v0) + 1);                                 // 0x00669bd8: lbu $v0, 1($v0)
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x00669bdc: slt $v0, $a0, $v0
    if (v0 != 0) goto label_0x669bb4;                           // 0x00669be0: bnez $v0, 0x669bb4
    v1 = a2 + a0;                                               // 0x00669be4: addu $v1, $a2, $a0
    FPU_F0 = (int32_t)FPU_F13;  // float -> int                 // 0x00669be8: cvt.w.s $f0, $f13
    a1 = (int64_t)a1 << 0x30;                                   // 0x00669bec: dsll32 $a1, $a1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00669bf0: dsra32 $a1, $a1, 0x10
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x00669bf4: mfc1 $a2, $f0
    func_00611190();  // 611190                                 // 0x00669bf8: jal 0x611190
    a0 = s0;                                                    // 0x00669bfc: move $a0, $s0
    func_0055efb0();  // 55efb0                                 // 0x00669c00: jal 0x55efb0
    a0 = s0;                                                    // 0x00669c04: move $a0, $s0
    goto label_0x669c24;                                        // 0x00669c08: b 0x669c24
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00669c0c: ld $ra, 0x10($sp)
label_0x669c10:
    v0 = 0x3f80 << 16;                                          // 0x00669c10: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00669c14: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00669c18: jal 0x55eb00
    /* nop */                                                   // 0x00669c1c: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00669c20: ld $ra, 0x10($sp)
label_0x669c24:
    s0 = *(vec128_t*)(sp);                                      // 0x00669c24: lq $s0, 0($sp)
    return;                                                     // 0x00669c28: jr $ra
    sp = sp + 0x20;                                             // 0x00669c2c: addiu $sp, $sp, 0x20
}