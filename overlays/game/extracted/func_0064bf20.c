void func_0064bf20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0064bf20: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0064bf24: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0064bf28: sq $s0, 0($sp)
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x0064bf2c: lhu $v0, 0x546($a0)
    s0 = a0;                                                    // 0x0064bf30: move $s0, $a0
    v0 = v0 | 0x10;                                             // 0x0064bf34: ori $v0, $v0, 0x10
    func_0063b190();  // 63b190                                 // 0x0064bf38: jal 0x63b190
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x0064bf3c: sh $v0, 0x546($a0)
    if (v0 == 0) goto label_0x64bf6c;                           // 0x0064bf40: beqz $v0, 0x64bf6c
    v1 = 1;                                                     // 0x0064bf44: addiu $v1, $zero, 1
    v0 = 0x4a;                                                  // 0x0064bf48: addiu $v0, $zero, 0x4a
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0064bf4c: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0064bf50: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0064bf54: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0064bf58: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0064bf5c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0064bf60: sb $zero, 0xb($s0)
    goto label_0x64c060;                                        // 0x0064bf64: b 0x64c060
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0064bf68: ld $ra, 0x10($sp)
label_0x64bf6c:
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x0064bf6c: lbu $a0, 9($s0)
    v1 = 0x52;                                                  // 0x0064bf70: addiu $v1, $zero, 0x52
    if (a0 == v1) goto label_0x64bfb0;                          // 0x0064bf74: beq $a0, $v1, 0x64bfb0
    v1 = 0x51;                                                  // 0x0064bf78: addiu $v1, $zero, 0x51
    if (a0 == v1) goto label_0x64bf98;                          // 0x0064bf7c: beq $a0, $v1, 0x64bf98
    /* nop */                                                   // 0x0064bf80: nop 
    v1 = 0x50;                                                  // 0x0064bf84: addiu $v1, $zero, 0x50
    if (a0 == v1) goto label_0x64bfc4;                          // 0x0064bf88: beq $a0, $v1, 0x64bfc4
    /* nop */                                                   // 0x0064bf8c: nop 
    goto label_0x64bfc8;                                        // 0x0064bf90: b 0x64bfc8
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0064bf94: lbu $a0, 0xa($s0)
label_0x64bf98:
    func_00632da0();  // 632da0                                 // 0x0064bf98: jal 0x632da0
    a0 = s0;                                                    // 0x0064bf9c: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0064bfa0: lh $v1, 0x92($s0)
    v1 = v1 - v0;                                               // 0x0064bfa4: subu $v1, $v1, $v0
    goto label_0x64bfc4;                                        // 0x0064bfa8: b 0x64bfc4
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x0064bfac: sh $v1, 0x92($s0)
label_0x64bfb0:
    func_00632da0();  // 632da0                                 // 0x0064bfb0: jal 0x632da0
    a0 = s0;                                                    // 0x0064bfb4: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0064bfb8: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x0064bfbc: addu $v1, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x0064bfc0: sh $v1, 0x92($s0)
label_0x64bfc4:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0064bfc4: lbu $a0, 0xa($s0)
label_0x64bfc8:
    v1 = 2;                                                     // 0x0064bfc8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x64c04c;                          // 0x0064bfcc: beq $a0, $v1, 0x64c04c
    v1 = 1;                                                     // 0x0064bfd0: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x64bff4;                          // 0x0064bfd4: beq $a0, $v1, 0x64bff4
    /* nop */                                                   // 0x0064bfd8: nop 
    if (a0 == 0) goto label_0x64bfec;                           // 0x0064bfdc: beqz $a0, 0x64bfec
    /* nop */                                                   // 0x0064bfe0: nop 
    goto label_0x64c05c;                                        // 0x0064bfe4: b 0x64c05c
    /* nop */                                                   // 0x0064bfe8: nop 
label_0x64bfec:
    v0 = a0 + 1;                                                // 0x0064bfec: addiu $v0, $a0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0064bff0: sb $v0, 0xa($s0)
label_0x64bff4:
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x0064bff4: lbu $a1, 0xa($s0)
    v1 = 0x24;                                                  // 0x0064bff8: addiu $v1, $zero, 0x24
    v0 = 1;                                                     // 0x0064bffc: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0064c000: move $a0, $s0
    a1 = a1 + 1;                                                // 0x0064c004: addiu $a1, $a1, 1
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x0064c008: sb $a1, 0xa($s0)
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0064c00c: sb $v1, 0x54b($s0)
    func_0063b170();  // 63b170                                 // 0x0064c010: jal 0x63b170
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x0064c014: sb $v0, 0xd14($s0)
    v0 = 0x3f80 << 16;                                          // 0x0064c018: lui $v0, 0x3f80
    a1 = 0x1015;                                                // 0x0064c01c: addiu $a1, $zero, 0x1015
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x0064c020: sw $v0, 0xbc0($s0)
    v0 = *(int16_t*)((s0) + 0x520);                             // 0x0064c024: lh $v0, 0x520($s0)
    if (v0 == a1) goto label_0x64c050;                          // 0x0064c028: beq $v0, $a1, 0x64c050
    v0 = 0x3f80 << 16;                                          // 0x0064c02c: lui $v0, 0x3f80
    v0 = 0x4220 << 16;                                          // 0x0064c030: lui $v0, 0x4220
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064c034: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064c038: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064c03c: jal 0x5a4bf0
    a0 = s0;                                                    // 0x0064c040: move $a0, $s0
    func_0055efb0();  // 55efb0                                 // 0x0064c044: jal 0x55efb0
    a0 = s0;                                                    // 0x0064c048: move $a0, $s0
label_0x64c04c:
    v0 = 0x3f80 << 16;                                          // 0x0064c04c: lui $v0, 0x3f80
label_0x64c050:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0064c050: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0064c054: jal 0x55eb00
    a0 = s0;                                                    // 0x0064c058: move $a0, $s0
label_0x64c05c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0064c05c: ld $ra, 0x10($sp)
label_0x64c060:
    s0 = *(vec128_t*)(sp);                                      // 0x0064c060: lq $s0, 0($sp)
    return;                                                     // 0x0064c064: jr $ra
    sp = sp + 0x20;                                             // 0x0064c068: addiu $sp, $sp, 0x20
}