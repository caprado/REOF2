void func_005e9c40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e9c40: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = ra;                                      // 0x005e9c44: sd $ra, 0($sp)
    if (a1 == 0) goto label_0x5e9ca0;                           // 0x005e9c48: beqz $a1, 0x5e9ca0
    v0 = *(int32_t*)((a0) + 0x24);                              // 0x005e9c4c: lw $v0, 0x24($a0)
    if (v0 == 0) goto label_0x5e9c8c;                           // 0x005e9c50: beqz $v0, 0x5e9c8c
    /* nop */                                                   // 0x005e9c54: nop 
    FPU_F1 = *(float*)((a0) + 0xbec);  // Load float            // 0x005e9c58: lwc1 $f1, 0xbec($a0)
    v0 = 0x44fa << 16;                                          // 0x005e9c5c: lui $v0, 0x44fa
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e9c60: mtc1 $v0, $f0
    /* nop */                                                   // 0x005e9c64: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005e9c68: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5e9c8c;                         // 0x005e9c6c: bc1f 0x5e9c8c
    /* nop */                                                   // 0x005e9c70: nop 
    v0 = *(int16_t*)((a0) + 0xbf4);                             // 0x005e9c74: lh $v0, 0xbf4($a0)
    at = (v0 < 0x6000) ? 1 : 0;                                 // 0x005e9c78: slti $at, $v0, 0x6000
    if (at == 0) goto label_0x5e9c8c;                           // 0x005e9c7c: beqz $at, 0x5e9c8c
    at = (v0 < -0x5fff) ? 1 : 0;                                // 0x005e9c80: slti $at, $v0, -0x5fff
    if (at == 0) goto label_0x5e9c98;                           // 0x005e9c84: beqz $at, 0x5e9c98
    v0 = 1;                                                     // 0x005e9c88: addiu $v0, $zero, 1
label_0x5e9c8c:
    *(uint8_t*)((a0) + 0xd40) = 0;                              // 0x005e9c8c: sb $zero, 0xd40($a0)
    goto label_0x5e9ca4;                                        // 0x005e9c90: b 0x5e9ca4
    v0 = 0;                                                     // 0x005e9c94: move $v0, $zero
label_0x5e9c98:
    goto label_0x5e9ca4;                                        // 0x005e9c98: b 0x5e9ca4
    /* nop */                                                   // 0x005e9c9c: nop 
label_0x5e9ca0:
    v0 = 0;                                                     // 0x005e9ca0: move $v0, $zero
label_0x5e9ca4:
    if (v0 == 0) goto label_0x5e9cc8;                           // 0x005e9ca4: beqz $v0, 0x5e9cc8
    /* nop */                                                   // 0x005e9ca8: nop 
    v0 = 0x1200;                                                // 0x005e9cac: addiu $v0, $zero, 0x1200
    *(uint16_t*)((a0) + 0xd52) = v0;                            // 0x005e9cb0: sh $v0, 0xd52($a0)
    *(uint16_t*)((a0) + 0xd4c) = v0;                            // 0x005e9cb4: sh $v0, 0xd4c($a0)
    v0 = *(int16_t*)((a0) + 0xbf4);                             // 0x005e9cb8: lh $v0, 0xbf4($a0)
    *(uint16_t*)((a0) + 0xd54) = v0;                            // 0x005e9cbc: sh $v0, 0xd54($a0)
    goto label_0x5e9ce0;                                        // 0x005e9cc0: b 0x5e9ce0
    *(uint16_t*)((a0) + 0xd56) = 0;                             // 0x005e9cc4: sh $zero, 0xd56($a0)
label_0x5e9cc8:
    v0 = 0x1200;                                                // 0x005e9cc8: addiu $v0, $zero, 0x1200
    *(uint16_t*)((a0) + 0xd52) = v0;                            // 0x005e9ccc: sh $v0, 0xd52($a0)
    *(uint16_t*)((a0) + 0xd4c) = v0;                            // 0x005e9cd0: sh $v0, 0xd4c($a0)
    *(uint16_t*)((a0) + 0xd54) = 0;                             // 0x005e9cd4: sh $zero, 0xd54($a0)
    *(uint16_t*)((a0) + 0xd56) = 0;                             // 0x005e9cd8: sh $zero, 0xd56($a0)
    *(uint8_t*)((a0) + 0xd40) = 0;                              // 0x005e9cdc: sb $zero, 0xd40($a0)
label_0x5e9ce0:
    v0 = *(uint8_t*)((a0) + 0xd40);                             // 0x005e9ce0: lbu $v0, 0xd40($a0)
    if (v0 != 0) goto label_0x5e9cf8;                           // 0x005e9ce4: bnez $v0, 0x5e9cf8
    v1 = 8;                                                     // 0x005e9ce8: addiu $v1, $zero, 8
    v0 = 1;                                                     // 0x005e9cec: addiu $v0, $zero, 1
    *(uint16_t*)((a0) + 0xd44) = v1;                            // 0x005e9cf0: sh $v1, 0xd44($a0)
    *(uint8_t*)((a0) + 0xd40) = v0;                             // 0x005e9cf4: sb $v0, 0xd40($a0)
label_0x5e9cf8:
    v0 = *(int16_t*)((a0) + 0xd52);                             // 0x005e9cf8: lh $v0, 0xd52($a0)
    a1 = sp + 0x18;                                             // 0x005e9cfc: addiu $a1, $sp, 0x18
    *(uint16_t*)((sp) + 0x18) = v0;                             // 0x005e9d00: sh $v0, 0x18($sp)
    v0 = *(int16_t*)((a0) + 0xd54);                             // 0x005e9d04: lh $v0, 0xd54($a0)
    *(uint16_t*)((sp) + 0x1a) = v0;                             // 0x005e9d08: sh $v0, 0x1a($sp)
    v0 = *(int16_t*)((a0) + 0xd56);                             // 0x005e9d0c: lh $v0, 0xd56($a0)
    func_005e9d30();  // 5e9d30                                 // 0x005e9d10: jal 0x5e9d30
    *(uint16_t*)((sp) + 0x1c) = v0;                             // 0x005e9d14: sh $v0, 0x1c($sp)
    ra = *(int64_t*)(sp);                                       // 0x005e9d18: ld $ra, 0($sp)
    return;                                                     // 0x005e9d1c: jr $ra
    sp = sp + 0x20;                                             // 0x005e9d20: addiu $sp, $sp, 0x20
}