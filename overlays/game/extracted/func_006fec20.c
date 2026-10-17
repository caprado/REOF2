void func_006fec20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006fec20: addiu $sp, $sp, -0x20
    v1 = 4;                                                     // 0x006fec24: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fec28: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006fec2c: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x006fec30: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x6fed80;                          // 0x006fec34: beq $a2, $v1, 0x6fed80
    s0 = a0;                                                    // 0x006fec38: move $s0, $a0
    v1 = 3;                                                     // 0x006fec3c: addiu $v1, $zero, 3
    if (a2 == v1) goto label_0x6fed50;                          // 0x006fec40: beq $a2, $v1, 0x6fed50
    v1 = 2;                                                     // 0x006fec44: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x6fecec;                          // 0x006fec48: beq $a2, $v1, 0x6fecec
    a1 = 1;                                                     // 0x006fec4c: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x6fecbc;                          // 0x006fec50: beq $a2, $a1, 0x6fecbc
    /* nop */                                                   // 0x006fec54: nop 
    if (a2 == 0) goto label_0x6fec98;                           // 0x006fec58: beqz $a2, 0x6fec98
    v1 = 0xff;                                                  // 0x006fec5c: addiu $v1, $zero, 0xff
    if (a2 == v1) goto label_0x6fec70;                          // 0x006fec60: beq $a2, $v1, 0x6fec70
    /* nop */                                                   // 0x006fec64: nop 
    goto label_0x6feddc;                                        // 0x006fec68: b 0x6feddc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fec6c: ld $ra, 0x10($sp)
label_0x6fec70:
    v0 = 0x4120 << 16;                                          // 0x006fec70: lui $v0, 0x4120
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x006fec74: sb $a1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006fec78: mtc1 $zero, $f12
    a1 = 8;                                                     // 0x006fec7c: addiu $a1, $zero, 8
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006fec80: mtc1 $v0, $f13
    func_00701f10();  // 701f10                                 // 0x006fec84: jal 0x701f10
    a2 = 0;                                                     // 0x006fec88: move $a2, $zero
    v1 = 0x3c;                                                  // 0x006fec8c: addiu $v1, $zero, 0x3c
    goto label_0x6fedd8;                                        // 0x006fec90: b 0x6fedd8
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006fec94: sb $v1, 0xc54($s0)
label_0x6fec98:
    v0 = 0x4120 << 16;                                          // 0x006fec98: lui $v0, 0x4120
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x006fec9c: sb $a1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006feca0: mtc1 $zero, $f12
    a1 = 8;                                                     // 0x006feca4: addiu $a1, $zero, 8
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006feca8: mtc1 $v0, $f13
    func_00701f10();  // 701f10                                 // 0x006fecac: jal 0x701f10
    a2 = 0;                                                     // 0x006fecb0: move $a2, $zero
    goto label_0x6fedd8;                                        // 0x006fecb4: b 0x6fedd8
    /* nop */                                                   // 0x006fecb8: nop 
label_0x6fecbc:
    v0 = 0x3f80 << 16;                                          // 0x006fecbc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006fecc0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006fecc4: jal 0x55eb00
    /* nop */                                                   // 0x006fecc8: nop 
    if (v0 == 0) goto label_0x6fedd8;                           // 0x006feccc: beqz $v0, 0x6fedd8
    /* nop */                                                   // 0x006fecd0: nop 
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006fecd4: lbu $a0, 0xa($s0)
    v1 = 1;                                                     // 0x006fecd8: addiu $v1, $zero, 1
    a0 = a0 + 1;                                                // 0x006fecdc: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x006fece0: sb $a0, 0xa($s0)
    goto label_0x6fedd8;                                        // 0x006fece4: b 0x6fedd8
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006fece8: sh $v1, 0xc($s0)
label_0x6fecec:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x006fecec: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x006fecf0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006fecf4: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006fecf8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006fecfc: dsra32 $v1, $v1, 0x10
    at = (v1 < 4) ? 1 : 0;                                      // 0x006fed00: slti $at, $v1, 4
    if (at == 0) goto label_0x6fedd8;                           // 0x006fed04: beqz $at, 0x6fedd8
    /* nop */                                                   // 0x006fed08: nop 
    a3 = *(uint8_t*)((s0) + 0xa);                               // 0x006fed0c: lbu $a3, 0xa($s0)
    v0 = 0x4080 << 16;                                          // 0x006fed10: lui $v0, 0x4080
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006fed14: mtc1 $v0, $f12
    v1 = -0x8000;                                               // 0x006fed18: addiu $v1, $zero, -0x8000
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x006fed1c: mtc1 $zero, $f13
    a1 = 9;                                                     // 0x006fed20: addiu $a1, $zero, 9
    a2 = 0;                                                     // 0x006fed24: move $a2, $zero
    v0 = a3 + 1;                                                // 0x006fed28: addiu $v0, $a3, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006fed2c: sb $v0, 0xa($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x006fed30: lh $v0, 0x92($s0)
    v0 = v0 ^ v1;                                               // 0x006fed34: xor $v0, $v0, $v1
    func_00701f10();  // 701f10                                 // 0x006fed38: jal 0x701f10
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006fed3c: sh $v0, 0x92($s0)
    func_0055ef80();  // 55ef80                                 // 0x006fed40: jal 0x55ef80
    a0 = s0;                                                    // 0x006fed44: move $a0, $s0
    goto label_0x6fedd8;                                        // 0x006fed48: b 0x6fedd8
    /* nop */                                                   // 0x006fed4c: nop 
label_0x6fed50:
    v0 = 0x3f80 << 16;                                          // 0x006fed50: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006fed54: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006fed58: jal 0x55eb00
    /* nop */                                                   // 0x006fed5c: nop 
    if (v0 == 0) goto label_0x6fedd8;                           // 0x006fed60: beqz $v0, 0x6fedd8
    /* nop */                                                   // 0x006fed64: nop 
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006fed68: lbu $a0, 0xa($s0)
    v1 = 1;                                                     // 0x006fed6c: addiu $v1, $zero, 1
    a0 = a0 + 1;                                                // 0x006fed70: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x006fed74: sb $a0, 0xa($s0)
    goto label_0x6fedd8;                                        // 0x006fed78: b 0x6fedd8
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006fed7c: sh $v1, 0xc($s0)
label_0x6fed80:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x006fed80: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x006fed84: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006fed88: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006fed8c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006fed90: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6fedd8;                            // 0x006fed94: bgtz $v1, 0x6fedd8
    v1 = 1;                                                     // 0x006fed98: addiu $v1, $zero, 1
    a1 = 0xff;                                                  // 0x006fed9c: addiu $a1, $zero, 0xff
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006feda0: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006feda4: sb $zero, 9($s0)
    v1 = 0x6e;                                                  // 0x006feda8: addiu $v1, $zero, 0x6e
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x006fedac: sb $a1, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006fedb0: sb $zero, 0xb($s0)
    a1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006fedb4: lhu $a1, 0x1f2($s0)
    if (a1 == v1) goto label_0x6fedd8;                          // 0x006fedb8: beq $a1, $v1, 0x6fedd8
    /* nop */                                                   // 0x006fedbc: nop 
    v0 = 0x4120 << 16;                                          // 0x006fedc0: lui $v0, 0x4120
    a1 = 5;                                                     // 0x006fedc4: addiu $a1, $zero, 5
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006fedc8: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006fedcc: mtc1 $v0, $f13
    func_00701f10();  // 701f10                                 // 0x006fedd0: jal 0x701f10
    a2 = 0;                                                     // 0x006fedd4: move $a2, $zero
label_0x6fedd8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fedd8: ld $ra, 0x10($sp)
label_0x6feddc:
    s0 = *(vec128_t*)(sp);                                      // 0x006feddc: lq $s0, 0($sp)
    return;                                                     // 0x006fede0: jr $ra
    sp = sp + 0x20;                                             // 0x006fede4: addiu $sp, $sp, 0x20
}