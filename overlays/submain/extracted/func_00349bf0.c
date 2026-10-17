void func_00349bf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00349bf0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00349bf4: sd $ra, 0($sp)
    v1 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x00349bf8: lw $v1, -0x6144($gp)
    goto label_0x349d38;                                        // 0x00349bfc: b 0x349d38
    g_0024aff8 = v1;  // Global at 0x0024aff8 (gp-0x60f8)       // 0x00349c00: sw $v1, -0x60f8($gp)
label_0x349c04:
    v1 = *(int8_t*)((v1) + 1);                                  // 0x00349c04: lb $v1, 1($v1)
    if (v1 == 0) goto label_0x349d2c;                           // 0x00349c08: beqz $v1, 0x349d2c
    /* nop */                                                   // 0x00349c0c: nop 
    v0 = g_0024aff8;  // Global at 0x0024aff8 (gp-0x60f8)       // 0x00349c10: lw $v0, -0x60f8($gp)
    FPU_F0 = *(float*)((v0) + 0x38);  // Load float             // 0x00349c14: lwc1 $f0, 0x38($v0)
    *(float*)((v0) + 0x80) = FPU_F0;  // Store float            // 0x00349c18: swc1 $f0, 0x80($v0)
    v0 = g_0024aff8;  // Global at 0x0024aff8 (gp-0x60f8)       // 0x00349c1c: lw $v0, -0x60f8($gp)
    FPU_F0 = *(float*)((v0) + 0x3c);  // Load float             // 0x00349c20: lwc1 $f0, 0x3c($v0)
    *(float*)((v0) + 0x84) = FPU_F0;  // Store float            // 0x00349c24: swc1 $f0, 0x84($v0)
    v0 = g_0024aff8;  // Global at 0x0024aff8 (gp-0x60f8)       // 0x00349c28: lw $v0, -0x60f8($gp)
    FPU_F0 = *(float*)((v0) + 0x40);  // Load float             // 0x00349c2c: lwc1 $f0, 0x40($v0)
    *(float*)((v0) + 0x88) = FPU_F0;  // Store float            // 0x00349c30: swc1 $f0, 0x88($v0)
    v1 = g_0024aff8;  // Global at 0x0024aff8 (gp-0x60f8)       // 0x00349c34: lw $v1, -0x60f8($gp)
    v0 = *(int32_t*)((v1) + 0x34);                              // 0x00349c38: lw $v0, 0x34($v1)
    FPU_F12 = *(float*)((v1) + 0xb4);  // Load float            // 0x00349c3c: lwc1 $f12, 0xb4($v1)
    FPU_F13 = *(float*)((v1) + 0xb8);  // Load float            // 0x00349c40: lwc1 $f13, 0xb8($v1)
    FPU_F14 = *(float*)((v1) + 0xbc);  // Load float            // 0x00349c44: lwc1 $f14, 0xbc($v1)
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x00349c48: lw $v0, 0x820($v0)
    func_0018fc10();  // 18fc10                                 // 0x00349c4c: jal 0x18fc10
    a0 = v0 + 0x40;                                             // 0x00349c50: addiu $a0, $v0, 0x40
    a0 = g_0024aff8;  // Global at 0x0024aff8 (gp-0x60f8)       // 0x00349c54: lw $a0, -0x60f8($gp)
    v0 = 0x2a;                                                  // 0x00349c58: addiu $v0, $zero, 0x2a
    v1 = *(uint8_t*)((a0) + 3);                                 // 0x00349c5c: lbu $v1, 3($a0)
    if (v1 == v0) goto label_0x349ce8;                          // 0x00349c60: beq $v1, $v0, 0x349ce8
    v0 = 0xf;                                                   // 0x00349c64: addiu $v0, $zero, 0xf
    if (v1 == v0) goto label_0x349ce8;                          // 0x00349c68: beq $v1, $v0, 0x349ce8
    /* nop */                                                   // 0x00349c6c: nop 
    v0 = 0x38;                                                  // 0x00349c70: addiu $v0, $zero, 0x38
    if (v1 == v0) goto label_0x349ccc;                          // 0x00349c74: beq $v1, $v0, 0x349ccc
    v0 = 0x1b;                                                  // 0x00349c78: addiu $v0, $zero, 0x1b
    if (v1 == v0) goto label_0x349cbc;                          // 0x00349c7c: beq $v1, $v0, 0x349cbc
    a1 = 1;                                                     // 0x00349c80: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x349c94;                          // 0x00349c84: beq $v1, $a1, 0x349c94
    v0 = 0x36 << 16;                                            // 0x00349c88: lui $v0, 0x36
    goto label_0x349cf4;                                        // 0x00349c8c: b 0x349cf4
    a0 = g_0024aff8;  // Global at 0x0024aff8 (gp-0x60f8)       // 0x00349c90: lw $a0, -0x60f8($gp)
label_0x349c94:
    v1 = v1 << 3;                                               // 0x00349c94: sll $v1, $v1, 3
    v0 = 0x003586d0;  // v0 + -0x7930                           // 0x00349c98: addiu $v0, $v0, -0x7930
    v0 = v0 + v1;                                               // 0x00349c9c: addu $v0, $v0, $v1
    v1 = *(uint16_t*)((a0) + 0xbd2);                            // 0x00349ca0: lhu $v1, 0xbd2($a0)
    v0 = *(int32_t*)(v0);                                       // 0x00349ca4: lw $v0, 0($v0)
    v1 = v1 << 4;                                               // 0x00349ca8: sll $v1, $v1, 4
    v0 = v0 + v1;                                               // 0x00349cac: addu $v0, $v0, $v1
    v0 = *(uint8_t*)((v0) + 5);                                 // 0x00349cb0: lbu $v0, 5($v0)
    if (v0 == a1) goto label_0x349cf0;                          // 0x00349cb4: beq $v0, $a1, 0x349cf0
    /* nop */                                                   // 0x00349cb8: nop 
label_0x349cbc:
    func_005a6dc0();  // 5a6dc0                                 // 0x00349cbc: jal 0x5a6dc0
    /* nop */                                                   // 0x00349cc0: nop 
    goto label_0x349cf0;                                        // 0x00349cc4: b 0x349cf0
    /* nop */                                                   // 0x00349cc8: nop 
label_0x349ccc:
    v0 = *(uint8_t*)((a0) + 4);                                 // 0x00349ccc: lbu $v0, 4($a0)
    if (v0 != 0) goto label_0x349cf0;                           // 0x00349cd0: bnez $v0, 0x349cf0
    /* nop */                                                   // 0x00349cd4: nop 
    func_00563340();  // 563340                                 // 0x00349cd8: jal 0x563340
    /* nop */                                                   // 0x00349cdc: nop 
    goto label_0x349cf0;                                        // 0x00349ce0: b 0x349cf0
    /* nop */                                                   // 0x00349ce4: nop 
label_0x349ce8:
    func_00709fe0();  // 709fe0                                 // 0x00349ce8: jal 0x709fe0
    /* nop */                                                   // 0x00349cec: nop 
label_0x349cf0:
    a0 = g_0024aff8;  // Global at 0x0024aff8 (gp-0x60f8)       // 0x00349cf0: lw $a0, -0x60f8($gp)
label_0x349cf4:
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x00349cf4: lhu $v0, 0x546($a0)
    v0 = v0 & 0x12;                                             // 0x00349cf8: andi $v0, $v0, 0x12
    if (v0 != 0) goto label_0x349d24;                           // 0x00349cfc: bnez $v0, 0x349d24
    /* nop */                                                   // 0x00349d00: nop 
    v1 = *(uint8_t*)((a0) + 0x549);                             // 0x00349d04: lbu $v1, 0x549($a0)
    v0 = 2;                                                     // 0x00349d08: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x349d24;                          // 0x00349d0c: beq $v1, $v0, 0x349d24
    /* nop */                                                   // 0x00349d10: nop 
    func_005a6240();  // 5a6240                                 // 0x00349d14: jal 0x5a6240
    /* nop */                                                   // 0x00349d18: nop 
    goto label_0x349d30;                                        // 0x00349d1c: b 0x349d30
    v1 = g_0024aff8;  // Global at 0x0024aff8 (gp-0x60f8)       // 0x00349d20: lw $v1, -0x60f8($gp)
label_0x349d24:
    func_00349db0();  // 349db0                                 // 0x00349d24: jal 0x349db0
    /* nop */                                                   // 0x00349d28: nop 
label_0x349d2c:
    v1 = g_0024aff8;  // Global at 0x0024aff8 (gp-0x60f8)       // 0x00349d2c: lw $v1, -0x60f8($gp)
label_0x349d30:
    v1 = *(int32_t*)((v1) + 0x1c);                              // 0x00349d30: lw $v1, 0x1c($v1)
    g_0024aff8 = v1;  // Global at 0x0024aff8 (gp-0x60f8)       // 0x00349d34: sw $v1, -0x60f8($gp)
label_0x349d38:
    v1 = g_0024aff8;  // Global at 0x0024aff8 (gp-0x60f8)       // 0x00349d38: lw $v1, -0x60f8($gp)
    if (v1 != 0) goto label_0x349c04;                           // 0x00349d3c: bnez $v1, 0x349c04
    /* nop */                                                   // 0x00349d40: nop 
    ra = *(int64_t*)(sp);                                       // 0x00349d44: ld $ra, 0($sp)
    return;                                                     // 0x00349d48: jr $ra
    sp = sp + 0x10;                                             // 0x00349d4c: addiu $sp, $sp, 0x10
}