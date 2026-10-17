void func_005e1c50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e1c50: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005e1c54: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e1c58: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e1c5c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e1c60: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5e1c9c;                          // 0x005e1c64: beq $a1, $v1, 0x5e1c9c
    s0 = a0;                                                    // 0x005e1c68: move $s0, $a0
    if (a1 == 0) goto label_0x5e1c7c;                           // 0x005e1c6c: beqz $a1, 0x5e1c7c
    /* nop */                                                   // 0x005e1c70: nop 
    goto label_0x5e1d08;                                        // 0x005e1c74: b 0x5e1d08
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e1c78: ld $ra, 0x10($sp)
label_0x5e1c7c:
    v0 = a1 + 1;                                                // 0x005e1c7c: addiu $v0, $a1, 1
    a1 = 3;                                                     // 0x005e1c80: addiu $a1, $zero, 3
    func_005e3fc0();  // 5e3fc0                                 // 0x005e1c84: jal 0x5e3fc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e1c88: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005e1c8c: jal 0x55efb0
    a0 = s0;                                                    // 0x005e1c90: move $a0, $s0
    goto label_0x5e1d04;                                        // 0x005e1c94: b 0x5e1d04
    /* nop */                                                   // 0x005e1c98: nop 
label_0x5e1c9c:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005e1c9c: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005e1ca0: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005e1ca4: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005e1ca8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005e1cac: dsra32 $v0, $v0, 0x10
    if (v0 < 0) goto label_0x5e1cd4;                            // 0x005e1cb0: bltz $v0, 0x5e1cd4
    a0 = s0;                                                    // 0x005e1cb4: move $a0, $s0
    a0 = *(int16_t*)((s0) + 0xbf4);                             // 0x005e1cb8: lh $a0, 0xbf4($s0)
    at = (a0 < 0x800) ? 1 : 0;                                  // 0x005e1cbc: slti $at, $a0, 0x800
    if (at == 0) goto label_0x5e1ce4;                           // 0x005e1cc0: beqz $at, 0x5e1ce4
    at = (a0 < -0x7ff) ? 1 : 0;                                 // 0x005e1cc4: slti $at, $a0, -0x7ff
    if (at != 0) goto label_0x5e1ce4;                           // 0x005e1cc8: bnez $at, 0x5e1ce4
    /* nop */                                                   // 0x005e1ccc: nop 
    a0 = s0;                                                    // 0x005e1cd0: move $a0, $s0
label_0x5e1cd4:
    func_005e3870();  // 5e3870                                 // 0x005e1cd4: jal 0x5e3870
    /* nop */                                                   // 0x005e1cd8: nop 
    goto label_0x5e1cfc;                                        // 0x005e1cdc: b 0x5e1cfc
    FPU_F12 = *(float*)((gp) + -0x7e70);  // Load float         // 0x005e1ce0: lwc1 $f12, -0x7e70($gp)
label_0x5e1ce4:
    func_006115b0();  // 6115b0                                 // 0x005e1ce4: jal 0x6115b0
    a1 = *(int16_t*)((s0) + 0xbf6);                             // 0x005e1ce8: lh $a1, 0xbf6($s0)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005e1cec: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x005e1cf0: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005e1cf4: sh $v0, 0x92($s0)
    FPU_F12 = *(float*)((gp) + -0x7e70);  // Load float         // 0x005e1cf8: lwc1 $f12, -0x7e70($gp)
label_0x5e1cfc:
    func_0055eb00();  // 55eb00                                 // 0x005e1cfc: jal 0x55eb00
    a0 = s0;                                                    // 0x005e1d00: move $a0, $s0
label_0x5e1d04:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e1d04: ld $ra, 0x10($sp)
label_0x5e1d08:
    s0 = *(vec128_t*)(sp);                                      // 0x005e1d08: lq $s0, 0($sp)
    return;                                                     // 0x005e1d0c: jr $ra
    sp = sp + 0x20;                                             // 0x005e1d10: addiu $sp, $sp, 0x20
}