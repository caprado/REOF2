void func_0057cc60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0057cc60: addiu $sp, $sp, -0x80
    v1 = 0x73 << 16;                                            // 0x0057cc64: lui $v1, 0x73
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0057cc68: sd $ra, 0x60($sp)
    v1 = 0x00734f20;  // v1 + 0x4f20                            // 0x0057cc6c: addiu $v1, $v1, 0x4f20
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x0057cc70: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0057cc74: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0057cc78: sq $s2, 0x30($sp)
    s3 = a0;                                                    // 0x0057cc7c: move $s3, $a0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0057cc80: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0057cc84: sq $s0, 0x10($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x0057cc88: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0057cc8c: swc1 $f20, 0($sp)
    a0 = *(uint8_t*)((a0) + 3);                                 // 0x0057cc90: lbu $a0, 3($a0)
    FPU_F21 = FPU_F12;                                          // 0x0057cc94: mov.s $f21, $f12
    a0 = a0 << 2;                                               // 0x0057cc98: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0057cc9c: addu $v1, $v1, $a0
    a0 = *(int32_t*)(v1);                                       // 0x0057cca0: lw $a0, 0($v1)
    if (a0 == 0) goto label_0x57cd50;                           // 0x0057cca4: beqz $a0, 0x57cd50
    FPU_F20 = FPU_F13;                                          // 0x0057cca8: mov.s $f20, $f13
    v1 = (int64_t)a1 << 0x30;                                   // 0x0057ccac: dsll32 $v1, $a1, 0x10
    s2 = 0;                                                     // 0x0057ccb0: move $s2, $zero
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0057ccb4: dsra32 $v1, $v1, 0x10
    v1 = v1 << 3;                                               // 0x0057ccb8: sll $v1, $v1, 3
    a0 = a0 + v1;                                               // 0x0057ccbc: addu $a0, $a0, $v1
    v1 = *(int8_t*)(a0);                                        // 0x0057ccc0: lb $v1, 0($a0)
    v1 = v1 << 2;                                               // 0x0057ccc4: sll $v1, $v1, 2
    v1 = v1 + s3;                                               // 0x0057ccc8: addu $v1, $v1, $s3
    s1 = *(int32_t*)((v1) + 0x514);                             // 0x0057cccc: lw $s1, 0x514($v1)
    *(uint16_t*)((s3) + 0x520) = a1;                            // 0x0057ccd0: sh $a1, 0x520($s3)
    v1 = *(int16_t*)((a0) + 4);                                 // 0x0057ccd4: lh $v1, 4($a0)
    *(uint32_t*)((sp) + 0x78) = v1;                             // 0x0057ccd8: sw $v1, 0x78($sp)
    v1 = *(int16_t*)((a0) + 6);                                 // 0x0057ccdc: lh $v1, 6($a0)
    goto label_0x57cd40;                                        // 0x0057cce0: b 0x57cd40
    *(uint32_t*)((sp) + 0x7c) = v1;                             // 0x0057cce4: sw $v1, 0x7c($sp)
label_0x57cce8:
    s0 = s3 + v1;                                               // 0x0057cce8: addu $s0, $s3, $v1
    v1 = *(uint8_t*)((s0) + 0x1ff);                             // 0x0057ccec: lbu $v1, 0x1ff($s0)
    if (v1 != 0) goto label_0x57cd38;                           // 0x0057ccf0: bnez $v1, 0x57cd38
    a0 = s0 + 0x1ff;                                            // 0x0057ccf4: addiu $a0, $s0, 0x1ff
    at = (s2 < 2) ? 1 : 0;                                      // 0x0057ccf8: slti $at, $s2, 2
    if (at == 0) goto label_0x57cd10;                           // 0x0057ccfc: beqz $at, 0x57cd10
    v0 = s2 << 2;                                               // 0x0057cd00: sll $v0, $s2, 2
    v0 = v0 + sp;                                               // 0x0057cd04: addu $v0, $v0, $sp
    goto label_0x57cd14;                                        // 0x0057cd08: b 0x57cd14
    s4 = *(int32_t*)((v0) + 0x78);                              // 0x0057cd0c: lw $s4, 0x78($v0)
label_0x57cd10:
    s4 = *(int32_t*)((sp) + 0x78);                              // 0x0057cd10: lw $s4, 0x78($sp)
label_0x57cd14:
    a3 = s2 & 0xffff;                                           // 0x0057cd14: andi $a3, $s2, 0xffff
    a0 = s3;                                                    // 0x0057cd18: move $a0, $s3
    a1 = s1;                                                    // 0x0057cd1c: move $a1, $s1
    a2 = s4;                                                    // 0x0057cd20: move $a2, $s4
    FPU_F12 = FPU_F21;                                          // 0x0057cd24: mov.s $f12, $f21
    func_0055e190();  // 55e190                                 // 0x0057cd28: jal 0x55e190
    FPU_F13 = FPU_F20;                                          // 0x0057cd2c: mov.s $f13, $f20
    goto label_0x57cd3c;                                        // 0x0057cd30: b 0x57cd3c
    *(uint16_t*)((s0) + 0x1f2) = s4;                            // 0x0057cd34: sh $s4, 0x1f2($s0)
label_0x57cd38:
    *(uint8_t*)(a0) = 0;                                        // 0x0057cd38: sb $zero, 0($a0)
label_0x57cd3c:
    s2 = s2 + 1;                                                // 0x0057cd3c: addiu $s2, $s2, 1
label_0x57cd40:
    v1 = *(uint8_t*)((s1) + 1);                                 // 0x0057cd40: lbu $v1, 1($s1)
    v1 = (s2 < v1) ? 1 : 0;                                     // 0x0057cd44: slt $v1, $s2, $v1
    if (v1 != 0) goto label_0x57cce8;                           // 0x0057cd48: bnez $v1, 0x57cce8
    v1 = s2 << 5;                                               // 0x0057cd4c: sll $v1, $s2, 5
label_0x57cd50:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0057cd50: ld $ra, 0x60($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0057cd54: lwc1 $f21, 4($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x0057cd58: lq $s4, 0x50($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0057cd5c: lwc1 $f20, 0($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0057cd60: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0057cd64: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0057cd68: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0057cd6c: lq $s0, 0x10($sp)
    return;                                                     // 0x0057cd70: jr $ra
    sp = sp + 0x80;                                             // 0x0057cd74: addiu $sp, $sp, 0x80
}