void func_006efe00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x31 << 16;                                            // 0x006efe00: lui $at, 0x31
    v0 = 1;                                                     // 0x006efe04: addiu $v0, $zero, 1
    v1 = g_003137b2;  // Global at 0x003137b2                   // 0x006efe08: lbu $v1, 0x37b2($at)
    if (v1 != v0) goto label_0x6efe1c;                          // 0x006efe0c: bne $v1, $v0, 0x6efe1c
    v0 = 0;                                                     // 0x006efe10: move $v0, $zero
    goto label_0x6efef4;                                        // 0x006efe14: b 0x6efef4
    /* nop */                                                   // 0x006efe18: nop 
label_0x6efe1c:
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x006efe1c: lbu $v1, 1($a0)
    v0 = 0xff;                                                  // 0x006efe20: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x6efe34;                          // 0x006efe24: bne $v1, $v0, 0x6efe34
    a2 = 0x40 << 16;                                            // 0x006efe28: lui $a2, 0x40
    goto label_0x6efef4;                                        // 0x006efe2c: b 0x6efef4
    v0 = 0;                                                     // 0x006efe30: move $v0, $zero
label_0x6efe34:
    v0 = 0;                                                     // 0x006efe34: move $v0, $zero
    t1 = 0;                                                     // 0x006efe38: move $t1, $zero
    a3 = 0xdb0;                                                 // 0x006efe3c: addiu $a3, $zero, 0xdb0
    goto label_0x6efe7c;                                        // 0x006efe40: b 0x6efe7c
    a2 = 0x00403db0;  // a2 + 0x3db0                            // 0x006efe44: addiu $a2, $a2, 0x3db0
label_0x6efe48:
    t0 = a2 + v1;                                               // 0x006efe48: addu $t0, $a2, $v1
    v1 = *(int8_t*)(t0);                                        // 0x006efe4c: lb $v1, 0($t0)
    if (v1 == 0) goto label_0x6efe74;                           // 0x006efe50: beqz $v1, 0x6efe74
    v1 = t1 + 1;                                                // 0x006efe54: addiu $v1, $t1, 1
    a1 = *(uint8_t*)(a0);                                       // 0x006efe58: lbu $a1, 0($a0)
    v1 = *(uint8_t*)((t0) + 0xbb0);                             // 0x006efe5c: lbu $v1, 0xbb0($t0)
    if (a1 != v1) goto label_0x6efe70;                          // 0x006efe60: bne $a1, $v1, 0x6efe70
    /* nop */                                                   // 0x006efe64: nop 
    goto label_0x6efe90;                                        // 0x006efe68: b 0x6efe90
    v0 = t0;                                                    // 0x006efe6c: move $v0, $t0
label_0x6efe70:
    v1 = t1 + 1;                                                // 0x006efe70: addiu $v1, $t1, 1
label_0x6efe74:
    t1 = (int64_t)v1 << 0x38;                                   // 0x006efe74: dsll32 $t1, $v1, 0x18
    t1 = (int64_t)t1 >> 0x38;                                   // 0x006efe78: dsra32 $t1, $t1, 0x18
label_0x6efe7c:
    a1 = (int64_t)t1 << 0x38;                                   // 0x006efe7c: dsll32 $a1, $t1, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x006efe80: dsra32 $a1, $a1, 0x18
    v1 = (a1 < 0x32) ? 1 : 0;                                   // 0x006efe84: slti $v1, $a1, 0x32
    if (v1 != 0) goto label_0x6efe48;                           // 0x006efe88: bnez $v1, 0x6efe48
    v1 = lo = (uint64_t)a1 * a3; hi = high32;                   // 0x006efe8c: mult $v1, $a1, $a3
label_0x6efe90:
    if (v0 != 0) goto label_0x6efea0;                           // 0x006efe90: bnez $v0, 0x6efea0
    at = 0x31 << 16;                                            // 0x006efe94: lui $at, 0x31
    goto label_0x6efef4;                                        // 0x006efe98: b 0x6efef4
    v0 = 0;                                                     // 0x006efe9c: move $v0, $zero
label_0x6efea0:
    v1 = *(uint8_t*)((a0) + 0x22);                              // 0x006efea0: lbu $v1, 0x22($a0)
    a1 = g_003137bc;  // Global at 0x003137bc                   // 0x006efea4: lhu $a1, 0x37bc($at)
    if (a1 == v1) goto label_0x6efedc;                          // 0x006efea8: beq $a1, $v1, 0x6efedc
    /* nop */                                                   // 0x006efeac: nop 
    FPU_F0 = *(float*)((a0) + 0x10);  // Load float             // 0x006efeb0: lwc1 $f0, 0x10($a0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006efeb4: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x38) = FPU_F0;  // Store float            // 0x006efeb8: swc1 $f0, 0x38($v0)
    FPU_F0 = *(float*)((a0) + 0x14);  // Load float             // 0x006efebc: lwc1 $f0, 0x14($a0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006efec0: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x3c) = FPU_F0;  // Store float            // 0x006efec4: swc1 $f0, 0x3c($v0)
    FPU_F0 = *(float*)((a0) + 0x18);  // Load float             // 0x006efec8: lwc1 $f0, 0x18($a0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006efecc: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x40) = FPU_F0;  // Store float            // 0x006efed0: swc1 $f0, 0x40($v0)
    goto label_0x6efef4;                                        // 0x006efed4: b 0x6efef4
    v0 = 0;                                                     // 0x006efed8: move $v0, $zero
label_0x6efedc:
    v1 = *(uint8_t*)((v0) + 8);                                 // 0x006efedc: lbu $v1, 8($v0)
    if (v1 != 0) goto label_0x6efef0;                           // 0x006efee0: bnez $v1, 0x6efef0
    v1 = 1;                                                     // 0x006efee4: addiu $v1, $zero, 1
    goto label_0x6efef4;                                        // 0x006efee8: b 0x6efef4
    v0 = 0;                                                     // 0x006efeec: move $v0, $zero
label_0x6efef0:
    *(uint8_t*)((v0) + 0xcb4) = v1;                             // 0x006efef0: sb $v1, 0xcb4($v0)
label_0x6efef4:
    return;                                                     // 0x006efef4: jr $ra
}