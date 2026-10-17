void func_00701f10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a1 << 1;                                               // 0x00701f10: sll $v0, $a1, 1
    sp = sp + -0x20;                                            // 0x00701f14: addiu $sp, $sp, -0x20
    v1 = v0 + a1;                                               // 0x00701f18: addu $v1, $v0, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00701f1c: sd $ra, 0x10($sp)
    v0 = 0x72 << 16;                                            // 0x00701f20: lui $v0, 0x72
    *(vec128_t*)(sp) = s0;                                      // 0x00701f24: sq $s0, 0($sp)
    v0 = 0x0071a0a4;  // v0 + -0x5f5c                           // 0x00701f28: addiu $v0, $v0, -0x5f5c
    v1 = v1 << 1;                                               // 0x00701f2c: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x00701f30: addu $v0, $v0, $v1
    a3 = *(uint16_t*)((a0) + 0x1f2);                            // 0x00701f34: lhu $a3, 0x1f2($a0)
    v0 = *(int16_t*)(v0);                                       // 0x00701f38: lh $v0, 0($v0)
    if (a3 == v0) goto label_0x701fc0;                          // 0x00701f3c: beq $a3, $v0, 0x701fc0
    s0 = a0;                                                    // 0x00701f40: move $s0, $a0
    a0 = a2 & 0xff;                                             // 0x00701f44: andi $a0, $a2, 0xff
    v0 = 0x75 << 16;                                            // 0x00701f48: lui $v0, 0x75
    v1 = a0 << 2;                                               // 0x00701f4c: sll $v1, $a0, 2
    v0 = 0x00750000;  // v0 + 0                                 // 0x00701f50: addiu $v0, $v0, 0
    v1 = v1 + a0;                                               // 0x00701f54: addu $v1, $v1, $a0
    g_0024b2d0 = 0;  // Global at 0x0024b2d0 (gp-0x5e20)        // 0x00701f58: sh $zero, -0x5e20($gp)
    goto label_0x701f80;                                        // 0x00701f5c: b 0x701f80
    a2 = v0 + v1;                                               // 0x00701f60: addu $a2, $v0, $v1
label_0x701f64:
    v0 = a0 << 5;                                               // 0x00701f64: sll $v0, $a0, 5
    v1 = *(uint8_t*)(v1);                                       // 0x00701f68: lbu $v1, 0($v1)
    v0 = s0 + v0;                                               // 0x00701f6c: addu $v0, $s0, $v0
    *(uint8_t*)((v0) + 0x1ff) = v1;                             // 0x00701f70: sb $v1, 0x1ff($v0)
    v0 = g_0024b2d0;  // Global at 0x0024b2d0 (gp-0x5e20)       // 0x00701f74: lh $v0, -0x5e20($gp)
    v0 = v0 + 1;                                                // 0x00701f78: addiu $v0, $v0, 1
    g_0024b2d0 = v0;  // Global at 0x0024b2d0 (gp-0x5e20)       // 0x00701f7c: sh $v0, -0x5e20($gp)
label_0x701f80:
    v0 = *(int32_t*)((s0) + 0x51c);                             // 0x00701f80: lw $v0, 0x51c($s0)
    a0 = g_0024b2d0;  // Global at 0x0024b2d0 (gp-0x5e20)       // 0x00701f84: lh $a0, -0x5e20($gp)
    v0 = *(uint8_t*)((v0) + 1);                                 // 0x00701f88: lbu $v0, 1($v0)
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x00701f8c: slt $v0, $a0, $v0
    if (v0 != 0) goto label_0x701f64;                           // 0x00701f90: bnez $v0, 0x701f64
    v1 = a2 + a0;                                               // 0x00701f94: addu $v1, $a2, $a0
    FPU_F0 = (int32_t)FPU_F13;  // float -> int                 // 0x00701f98: cvt.w.s $f0, $f13
    a1 = (int64_t)a1 << 0x30;                                   // 0x00701f9c: dsll32 $a1, $a1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00701fa0: dsra32 $a1, $a1, 0x10
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x00701fa4: mfc1 $a2, $f0
    func_00611190();  // 611190                                 // 0x00701fa8: jal 0x611190
    a0 = s0;                                                    // 0x00701fac: move $a0, $s0
    func_0055efb0();  // 55efb0                                 // 0x00701fb0: jal 0x55efb0
    a0 = s0;                                                    // 0x00701fb4: move $a0, $s0
    goto label_0x701fd4;                                        // 0x00701fb8: b 0x701fd4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00701fbc: ld $ra, 0x10($sp)
label_0x701fc0:
    v0 = 0x3f80 << 16;                                          // 0x00701fc0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00701fc4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00701fc8: jal 0x55eb00
    /* nop */                                                   // 0x00701fcc: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00701fd0: ld $ra, 0x10($sp)
label_0x701fd4:
    s0 = *(vec128_t*)(sp);                                      // 0x00701fd4: lq $s0, 0($sp)
    return;                                                     // 0x00701fd8: jr $ra
    sp = sp + 0x20;                                             // 0x00701fdc: addiu $sp, $sp, 0x20
}