void func_0058cfa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int16_t*)((a0) + 0x540);                             // 0x0058cfa0: lh $v0, 0x540($a0)
    if (v0 > 0) goto label_0x58cfb0;                            // 0x0058cfa4: bgtz $v0, 0x58cfb0
    v0 = 0xff;                                                  // 0x0058cfa8: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0058cfac: sb $v0, 0x32($a0)
label_0x58cfb0:
    a2 = *(uint8_t*)((a0) + 0xbb0);                             // 0x0058cfb0: lbu $a2, 0xbb0($a0)
    v1 = 0x76 << 16;                                            // 0x0058cfb4: lui $v1, 0x76
    v1 = 0x00760675;  // v1 + 0x675                             // 0x0058cfb8: addiu $v1, $v1, 0x675
    v0 = 0x00249798;  // gp-0x7958                              // 0x0058cfbc: addiu $v0, $gp, -0x7958
    a1 = a2 << 1;                                               // 0x0058cfc0: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0058cfc4: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x0058cfc8: sll $a1, $a1, 5
    a1 = v1 + a1;                                               // 0x0058cfcc: addu $a1, $v1, $a1
    v1 = *(uint8_t*)(a1);                                       // 0x0058cfd0: lbu $v1, 0($a1)
    v1 = v1 | 0x10;                                             // 0x0058cfd4: ori $v1, $v1, 0x10
    *(uint8_t*)(a1) = v1;                                       // 0x0058cfd8: sb $v1, 0($a1)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x0058cfdc: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x0058cfe0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0058cfe4: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0058cfe8: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0058cfec: jr $v0
    /* nop */                                                   // 0x0058cff0: nop 
    /* nop */                                                   // 0x0058cff4: nop 
    /* nop */                                                   // 0x0058cff8: nop 
    /* nop */                                                   // 0x0058cffc: nop 
    sp = sp + -0x20;                                            // 0x0058d000: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x0058d004: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058d008: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058d00c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0058d010: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x58d048;                          // 0x0058d014: beq $a1, $v1, 0x58d048
    s0 = a0;                                                    // 0x0058d018: move $s0, $a0
    if (a1 == 0) goto label_0x58d02c;                           // 0x0058d01c: beqz $a1, 0x58d02c
    /* nop */                                                   // 0x0058d020: nop 
    goto label_0x58d074;                                        // 0x0058d024: b 0x58d074
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058d028: ld $ra, 0x10($sp)
label_0x58d02c:
    v0 = a1 + 1;                                                // 0x0058d02c: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0058d030: mtc1 $zero, $f12
    a1 = 0xe;                                                   // 0x0058d034: addiu $a1, $zero, 0xe
    func_0058d9d0();  // 58d9d0                                 // 0x0058d038: jal 0x58d9d0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0058d03c: sb $v0, 0xa($s0)
    goto label_0x58d070;                                        // 0x0058d040: b 0x58d070
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x0058d044: sb $zero, 0xbbb($s0)
label_0x58d048:
    v0 = 0x3f80 << 16;                                          // 0x0058d048: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0058d04c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0058d050: jal 0x55eb00
    /* nop */                                                   // 0x0058d054: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0058d058: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0058d05c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x58d070;                           // 0x0058d060: blez $v1, 0x58d070
    a0 = s0;                                                    // 0x0058d064: move $a0, $s0
    func_0058d2d0();  // 58d2d0                                 // 0x0058d068: jal 0x58d2d0
    /* nop */                                                   // 0x0058d06c: nop 
label_0x58d070:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058d070: ld $ra, 0x10($sp)
label_0x58d074:
    s0 = *(vec128_t*)(sp);                                      // 0x0058d074: lq $s0, 0($sp)
    return;                                                     // 0x0058d078: jr $ra
    sp = sp + 0x20;                                             // 0x0058d07c: addiu $sp, $sp, 0x20
}