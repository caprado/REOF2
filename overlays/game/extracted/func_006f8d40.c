void func_006f8d40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x006f8d40: lhu $v1, 0x546($a0)
    v1 = v1 | 1;                                                // 0x006f8d44: ori $v1, $v1, 1
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x006f8d48: sh $v1, 0x546($a0)
    v1 = *(int8_t*)((a0) + 0xfe8);                              // 0x006f8d4c: lb $v1, 0xfe8($a0)
    if (v1 != 0) goto label_0x6f8dd0;                           // 0x006f8d50: bnez $v1, 0x6f8dd0
    v1 = 0x654;                                                 // 0x006f8d54: addiu $v1, $zero, 0x654
    a2 = 1;                                                     // 0x006f8d58: addiu $a2, $zero, 1
    *(uint16_t*)((a0) + 0xff0) = v1;                            // 0x006f8d5c: sh $v1, 0xff0($a0)
    a1 = 0xff;                                                  // 0x006f8d60: addiu $a1, $zero, 0xff
    v1 = 0x3661;                                                // 0x006f8d64: addiu $v1, $zero, 0x3661
    *(uint16_t*)((a0) + 0xff2) = 0;                             // 0x006f8d68: sh $zero, 0xff2($a0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006f8d6c: mtc1 $v1, $f0
    *(uint8_t*)((a0) + 0x1167) = a2;                            // 0x006f8d70: sb $a2, 0x1167($a0)
    *(uint8_t*)((a0) + 0xfe8) = a2;                             // 0x006f8d74: sb $a2, 0xfe8($a0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006f8d78: cvt.s.w $f0, $f0
    *(uint8_t*)((a0) + 0xfd3) = a1;                             // 0x006f8d7c: sb $a1, 0xfd3($a0)
    v1 = 0x800 << 16;                                           // 0x006f8d80: lui $v1, 0x800
    *(float*)((a0) + 0x38) = FPU_F0;  // Store float            // 0x006f8d84: swc1 $f0, 0x38($a0)
    FPU_F0 = *(float*)((gp) + -0x7dcc);  // Load float          // 0x006f8d88: lwc1 $f0, -0x7dcc($gp)
    *(float*)((a0) + 0x40) = FPU_F0;  // Store float            // 0x006f8d8c: swc1 $f0, 0x40($a0)
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x006f8d90: lw $a1, 0xbb8($a0)
    v1 = a1 & v1;                                               // 0x006f8d94: and $v1, $a1, $v1
    if (v1 != 0) goto label_0x6f8dd0;                           // 0x006f8d98: bnez $v1, 0x6f8dd0
    /* nop */                                                   // 0x006f8d9c: nop 
    a1 = *(uint8_t*)((a0) + 0xfd3);                             // 0x006f8da0: lbu $a1, 0xfd3($a0)
    v1 = 8;                                                     // 0x006f8da4: addiu $v1, $zero, 8
    if (a1 == v1) goto label_0x6f8dc4;                          // 0x006f8da8: beq $a1, $v1, 0x6f8dc4
    a1 = 8;                                                     // 0x006f8dac: addiu $a1, $zero, 8
    *(uint8_t*)((a0) + 8) = 0;                                  // 0x006f8db0: sb $zero, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x006f8db4: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006f8db8: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006f8dbc: sb $zero, 0xb($a0)
    *(uint8_t*)((a0) + 0xfd4) = 0;                              // 0x006f8dc0: sb $zero, 0xfd4($a0)
label_0x6f8dc4:
    v1 = 1;                                                     // 0x006f8dc4: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 0xfd3) = a1;                             // 0x006f8dc8: sb $a1, 0xfd3($a0)
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x006f8dcc: sb $v1, 1($a0)
label_0x6f8dd0:
    return;                                                     // 0x006f8dd0: jr $ra
}