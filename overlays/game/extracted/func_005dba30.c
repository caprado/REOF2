void func_005dba30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005dba30: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x005dba34: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005dba38: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005dba3c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005dba40: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x5dbab0;                          // 0x005dba44: beq $v1, $v0, 0x5dbab0
    s0 = a0;                                                    // 0x005dba48: move $s0, $a0
    if (v1 == 0) goto label_0x5dba5c;                           // 0x005dba4c: beqz $v1, 0x5dba5c
    /* nop */                                                   // 0x005dba50: nop 
    goto label_0x5dbb28;                                        // 0x005dba54: b 0x5dbb28
    a0 = s0;                                                    // 0x005dba58: move $a0, $s0
label_0x5dba5c:
    v1 = v1 + 1;                                                // 0x005dba5c: addiu $v1, $v1, 1
    v0 = 0x41;                                                  // 0x005dba60: addiu $v0, $zero, 0x41
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005dba64: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x005dba68: lbu $v1, 3($s0)
    if (v1 != v0) goto label_0x5dba88;                          // 0x005dba6c: bne $v1, $v0, 0x5dba88
    /* nop */                                                   // 0x005dba70: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dba74: mtc1 $zero, $f12
    func_005decc0();  // 5decc0                                 // 0x005dba78: jal 0x5decc0
    a1 = 2;                                                     // 0x005dba7c: addiu $a1, $zero, 2
    goto label_0x5dbaa0;                                        // 0x005dba80: b 0x5dbaa0
    a0 = s0;                                                    // 0x005dba84: move $a0, $s0
label_0x5dba88:
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x005dba88: lbu $v0, 0xb($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dba8c: mtc1 $zero, $f12
    v0 = v0 & 1;                                                // 0x005dba90: andi $v0, $v0, 1
    func_005decc0();  // 5decc0                                 // 0x005dba94: jal 0x5decc0
    a1 = v0 + 2;                                                // 0x005dba98: addiu $a1, $v0, 2
    a0 = s0;                                                    // 0x005dba9c: move $a0, $s0
label_0x5dbaa0:
    func_0055efb0();  // 55efb0                                 // 0x005dbaa0: jal 0x55efb0
    /* nop */                                                   // 0x005dbaa4: nop 
    goto label_0x5dbb24;                                        // 0x005dbaa8: b 0x5dbb24
    /* nop */                                                   // 0x005dbaac: nop 
label_0x5dbab0:
    v0 = 0x3f80 << 16;                                          // 0x005dbab0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005dbab4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005dbab8: jal 0x55eb00
    /* nop */                                                   // 0x005dbabc: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005dbac0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005dbac4: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x005dbac8: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5dbb24;                          // 0x005dbacc: bne $v1, $v0, 0x5dbb24
    /* nop */                                                   // 0x005dbad0: nop 
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005dbad4: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005dbad8: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005dbadc: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005dbae0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005dbae4: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5dbb00;                            // 0x005dbae8: bgtz $v0, 0x5dbb00
    a0 = s0;                                                    // 0x005dbaec: move $a0, $s0
    func_005de340();  // 5de340                                 // 0x005dbaf0: jal 0x5de340
    /* nop */                                                   // 0x005dbaf4: nop 
    goto label_0x5dbb24;                                        // 0x005dbaf8: b 0x5dbb24
    /* nop */                                                   // 0x005dbafc: nop 
label_0x5dbb00:
    v0 = *(int16_t*)((s0) + 0xbf4);                             // 0x005dbb00: lh $v0, 0xbf4($s0)
    at = (v0 < 0x4001) ? 1 : 0;                                 // 0x005dbb04: slti $at, $v0, 0x4001
    if (at == 0) goto label_0x5dbb1c;                           // 0x005dbb08: beqz $at, 0x5dbb1c
    a0 = s0;                                                    // 0x005dbb0c: move $a0, $s0
    at = (v0 < -0x4000) ? 1 : 0;                                // 0x005dbb10: slti $at, $v0, -0x4000
    if (at == 0) goto label_0x5dbb24;                           // 0x005dbb14: beqz $at, 0x5dbb24
    /* nop */                                                   // 0x005dbb18: nop 
label_0x5dbb1c:
    func_005de340();  // 5de340                                 // 0x005dbb1c: jal 0x5de340
    /* nop */                                                   // 0x005dbb20: nop 
label_0x5dbb24:
    a0 = s0;                                                    // 0x005dbb24: move $a0, $s0
label_0x5dbb28:
    func_005df250();  // 5df250                                 // 0x005dbb28: jal 0x5df250
    a1 = 1;                                                     // 0x005dbb2c: addiu $a1, $zero, 1
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005dbb30: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005dbb34: lq $s0, 0($sp)
    return;                                                     // 0x005dbb38: jr $ra
    sp = sp + 0x20;                                             // 0x005dbb3c: addiu $sp, $sp, 0x20
}