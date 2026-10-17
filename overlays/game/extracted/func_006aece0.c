void func_006aece0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006aece0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x006aece4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006aece8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006aecec: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006aecf0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6aed48;                          // 0x006aecf4: beq $a1, $v1, 0x6aed48
    s0 = a0;                                                    // 0x006aecf8: move $s0, $a0
    if (a1 == 0) goto label_0x6aed0c;                           // 0x006aecfc: beqz $a1, 0x6aed0c
    /* nop */                                                   // 0x006aed00: nop 
    goto label_0x6aed98;                                        // 0x006aed04: b 0x6aed98
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006aed08: ld $ra, 0x10($sp)
label_0x6aed0c:
    v0 = a1 + 1;                                                // 0x006aed0c: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006aed10: mtc1 $zero, $f12
    a1 = 0x11;                                                  // 0x006aed14: addiu $a1, $zero, 0x11
    func_006b12f0();  // 6b12f0                                 // 0x006aed18: jal 0x6b12f0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006aed1c: sb $v0, 0xa($s0)
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x006aed20: sh $zero, 0xc4c($s0)
    v1 = 0x76 << 16;                                            // 0x006aed24: lui $v1, 0x76
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006aed28: lbu $a1, 0xbb0($s0)
    v1 = 0x00760675;  // v1 + 0x675                             // 0x006aed2c: addiu $v1, $v1, 0x675
    a0 = a1 << 1;                                               // 0x006aed30: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x006aed34: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x006aed38: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x006aed3c: addu $v1, $v1, $a0
    goto label_0x6aed94;                                        // 0x006aed40: b 0x6aed94
    *(uint8_t*)(v1) = 0;                                        // 0x006aed44: sb $zero, 0($v1)
label_0x6aed48:
    v0 = 0x3f80 << 16;                                          // 0x006aed48: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006aed4c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006aed50: jal 0x55eb00
    /* nop */                                                   // 0x006aed54: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006aed58: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006aed5c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6aed94;                           // 0x006aed60: blez $v1, 0x6aed94
    /* nop */                                                   // 0x006aed64: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x006aed68: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x6aed8c;                            // 0x006aed6c: bgtz $v0, 0x6aed8c
    a0 = s0;                                                    // 0x006aed70: move $a0, $s0
    a0 = s0;                                                    // 0x006aed74: move $a0, $s0
    a1 = 4;                                                     // 0x006aed78: addiu $a1, $zero, 4
    func_006af640();  // 6af640                                 // 0x006aed7c: jal 0x6af640
    a2 = 0;                                                     // 0x006aed80: move $a2, $zero
    goto label_0x6aed94;                                        // 0x006aed84: b 0x6aed94
    /* nop */                                                   // 0x006aed88: nop 
label_0x6aed8c:
    func_006af250();  // 6af250                                 // 0x006aed8c: jal 0x6af250
    /* nop */                                                   // 0x006aed90: nop 
label_0x6aed94:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006aed94: ld $ra, 0x10($sp)
label_0x6aed98:
    s0 = *(vec128_t*)(sp);                                      // 0x006aed98: lq $s0, 0($sp)
    return;                                                     // 0x006aed9c: jr $ra
    sp = sp + 0x20;                                             // 0x006aeda0: addiu $sp, $sp, 0x20
}