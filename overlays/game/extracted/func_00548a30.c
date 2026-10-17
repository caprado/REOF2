void func_00548a30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00548a30: addiu $sp, $sp, -0x20
    a2 = 0xd;                                                   // 0x00548a34: addiu $a2, $zero, 0xd
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00548a38: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00548a3c: sq $s0, 0($sp)
    FPU_F12 = *(float*)((a0) + 0xbe4);  // Load float           // 0x00548a40: lwc1 $f12, 0xbe4($a0)
    a1 = *(int32_t*)((a0) + 0xca8);                             // 0x00548a44: lw $a1, 0xca8($a0)
    FPU_F13 = *(float*)((a0) + 0xbe8);  // Load float           // 0x00548a48: lwc1 $f13, 0xbe8($a0)
    func_006129c0();  // 6129c0                                 // 0x00548a4c: jal 0x6129c0
    s0 = a0;                                                    // 0x00548a50: move $s0, $a0
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00548a54: lbu $a0, 0xa($s0)
    v1 = 1;                                                     // 0x00548a58: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x548aa0;                          // 0x00548a5c: beq $a0, $v1, 0x548aa0
    /* nop */                                                   // 0x00548a60: nop 
    if (a0 == 0) goto label_0x548a74;                           // 0x00548a64: beqz $a0, 0x548a74
    /* nop */                                                   // 0x00548a68: nop 
    goto label_0x548b04;                                        // 0x00548a6c: b 0x548b04
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00548a70: ld $ra, 0x10($sp)
label_0x548a74:
    v0 = a0 + 1;                                                // 0x00548a74: addiu $v0, $a0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00548a78: sb $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00548a7c: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x00548a80: lbu $v0, 0xb($s0)
    v0 = v0 & 1;                                                // 0x00548a84: andi $v0, $v0, 1
    func_00548e30();  // 548e30                                 // 0x00548a88: jal 0x548e30
    a1 = v0 + 0x64;                                             // 0x00548a8c: addiu $a1, $v0, 0x64
    func_0055efb0();  // 55efb0                                 // 0x00548a90: jal 0x55efb0
    a0 = s0;                                                    // 0x00548a94: move $a0, $s0
    goto label_0x548b00;                                        // 0x00548a98: b 0x548b00
    /* nop */                                                   // 0x00548a9c: nop 
label_0x548aa0:
    v0 = 0x3f80 << 16;                                          // 0x00548aa0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00548aa4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00548aa8: jal 0x55eb00
    a0 = s0;                                                    // 0x00548aac: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x00548ab0: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x00548ab4: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00548ab8: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x548ae8;                          // 0x00548abc: bne $a0, $v1, 0x548ae8
    a0 = s0;                                                    // 0x00548ac0: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00548ac4: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x00548ac8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00548acc: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00548ad0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00548ad4: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x548b00;                           // 0x00548ad8: bgez $v1, 0x548b00
    /* nop */                                                   // 0x00548adc: nop 
    goto label_0x548b00;                                        // 0x00548ae0: b 0x548b00
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00548ae4: sb $zero, 0xa($s0)
label_0x548ae8:
    func_00612150();  // 612150                                 // 0x00548ae8: jal 0x612150
    a1 = 0xfa;                                                  // 0x00548aec: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x548b00;                           // 0x00548af0: beqz $v0, 0x548b00
    a0 = s0;                                                    // 0x00548af4: move $a0, $s0
    func_00548d70();  // 548d70                                 // 0x00548af8: jal 0x548d70
    a1 = 2;                                                     // 0x00548afc: addiu $a1, $zero, 2
label_0x548b00:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00548b00: ld $ra, 0x10($sp)
label_0x548b04:
    s0 = *(vec128_t*)(sp);                                      // 0x00548b04: lq $s0, 0($sp)
    return;                                                     // 0x00548b08: jr $ra
    sp = sp + 0x20;                                             // 0x00548b0c: addiu $sp, $sp, 0x20
}