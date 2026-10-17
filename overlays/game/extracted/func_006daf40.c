void func_006daf40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006daf40: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x006daf44: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006daf48: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006daf4c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0x115);                             // 0x006daf50: lbu $a1, 0x115($a0)
    a1 = a1 | 1;                                                // 0x006daf54: ori $a1, $a1, 1
    *(uint8_t*)((a0) + 0x115) = a1;                             // 0x006daf58: sb $a1, 0x115($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x006daf5c: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x6db01c;                          // 0x006daf60: beq $a2, $v1, 0x6db01c
    s0 = a0;                                                    // 0x006daf64: move $s0, $a0
    a1 = 1;                                                     // 0x006daf68: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x6dafd8;                          // 0x006daf6c: beq $a2, $a1, 0x6dafd8
    /* nop */                                                   // 0x006daf70: nop 
    if (a2 == 0) goto label_0x6dafb4;                           // 0x006daf74: beqz $a2, 0x6dafb4
    v1 = 0xff;                                                  // 0x006daf78: addiu $v1, $zero, 0xff
    if (a2 == v1) goto label_0x6daf8c;                          // 0x006daf7c: beq $a2, $v1, 0x6daf8c
    /* nop */                                                   // 0x006daf80: nop 
    goto label_0x6db06c;                                        // 0x006daf84: b 0x6db06c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006daf88: ld $ra, 0x10($sp)
label_0x6daf8c:
    v0 = 0x4120 << 16;                                          // 0x006daf8c: lui $v0, 0x4120
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x006daf90: sb $a1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006daf94: mtc1 $zero, $f12
    a1 = 0xa;                                                   // 0x006daf98: addiu $a1, $zero, 0xa
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006daf9c: mtc1 $v0, $f13
    func_006ddbe0();  // 6ddbe0                                 // 0x006dafa0: jal 0x6ddbe0
    a2 = 0;                                                     // 0x006dafa4: move $a2, $zero
    v1 = 0x3c;                                                  // 0x006dafa8: addiu $v1, $zero, 0x3c
    goto label_0x6db068;                                        // 0x006dafac: b 0x6db068
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006dafb0: sb $v1, 0xc54($s0)
label_0x6dafb4:
    v0 = 0x4120 << 16;                                          // 0x006dafb4: lui $v0, 0x4120
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x006dafb8: sb $a1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006dafbc: mtc1 $zero, $f12
    a1 = 0xa;                                                   // 0x006dafc0: addiu $a1, $zero, 0xa
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006dafc4: mtc1 $v0, $f13
    func_006ddbe0();  // 6ddbe0                                 // 0x006dafc8: jal 0x6ddbe0
    a2 = 0;                                                     // 0x006dafcc: move $a2, $zero
    goto label_0x6db068;                                        // 0x006dafd0: b 0x6db068
    /* nop */                                                   // 0x006dafd4: nop 
label_0x6dafd8:
    v0 = 0x3f80 << 16;                                          // 0x006dafd8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006dafdc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006dafe0: jal 0x55eb00
    /* nop */                                                   // 0x006dafe4: nop 
    if (v0 == 0) goto label_0x6db068;                           // 0x006dafe8: beqz $v0, 0x6db068
    /* nop */                                                   // 0x006dafec: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006daff0: lbu $v1, 0xa($s0)
    a0 = 2;                                                     // 0x006daff4: addiu $a0, $zero, 2
    v1 = v1 + 1;                                                // 0x006daff8: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006daffc: sb $v1, 0xa($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006db000: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006db004: div $zero, $a0, $v1
    /* nop */                                                   // 0x006db008: nop 
    /* nop */                                                   // 0x006db00c: nop 
    v1 = lo;                                                    // 0x006db010: mflo $v1
    goto label_0x6db068;                                        // 0x006db014: b 0x6db068
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006db018: sh $v1, 0xc($s0)
label_0x6db01c:
    v0 = 0x3f80 << 16;                                          // 0x006db01c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006db020: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006db024: jal 0x55eb00
    /* nop */                                                   // 0x006db028: nop 
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x006db02c: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x006db030: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006db034: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006db038: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006db03c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6db068;                            // 0x006db040: bgtz $v1, 0x6db068
    a0 = 5;                                                     // 0x006db044: addiu $a0, $zero, 5
    v1 = -0x8000;                                               // 0x006db048: addiu $v1, $zero, -0x8000
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x006db04c: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006db050: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006db054: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006db058: sb $zero, 0xb($s0)
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x006db05c: lh $a0, 0x92($s0)
    v1 = a0 ^ v1;                                               // 0x006db060: xor $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006db064: sh $v1, 0x92($s0)
label_0x6db068:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006db068: ld $ra, 0x10($sp)
label_0x6db06c:
    s0 = *(vec128_t*)(sp);                                      // 0x006db06c: lq $s0, 0($sp)
    return;                                                     // 0x006db070: jr $ra
    sp = sp + 0x20;                                             // 0x006db074: addiu $sp, $sp, 0x20
}