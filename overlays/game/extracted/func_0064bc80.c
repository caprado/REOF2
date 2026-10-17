void func_0064bc80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0064bc80: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0064bc84: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0064bc88: sq $s0, 0($sp)
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x0064bc8c: lhu $v0, 0x546($a0)
    s0 = a0;                                                    // 0x0064bc90: move $s0, $a0
    v0 = v0 | 0x10;                                             // 0x0064bc94: ori $v0, $v0, 0x10
    func_0063b190();  // 63b190                                 // 0x0064bc98: jal 0x63b190
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x0064bc9c: sh $v0, 0x546($a0)
    if (v0 == 0) goto label_0x64bccc;                           // 0x0064bca0: beqz $v0, 0x64bccc
    v1 = 1;                                                     // 0x0064bca4: addiu $v1, $zero, 1
    v0 = 0x4a;                                                  // 0x0064bca8: addiu $v0, $zero, 0x4a
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0064bcac: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0064bcb0: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0064bcb4: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0064bcb8: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0064bcbc: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0064bcc0: sb $zero, 0xb($s0)
    goto label_0x64bdc0;                                        // 0x0064bcc4: b 0x64bdc0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0064bcc8: ld $ra, 0x10($sp)
label_0x64bccc:
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x0064bccc: lbu $a0, 9($s0)
    v1 = 0x4c;                                                  // 0x0064bcd0: addiu $v1, $zero, 0x4c
    if (a0 == v1) goto label_0x64bd04;                          // 0x0064bcd4: beq $a0, $v1, 0x64bd04
    v1 = 0x4b;                                                  // 0x0064bcd8: addiu $v1, $zero, 0x4b
    if (a0 == v1) goto label_0x64bcec;                          // 0x0064bcdc: beq $a0, $v1, 0x64bcec
    /* nop */                                                   // 0x0064bce0: nop 
    goto label_0x64bd1c;                                        // 0x0064bce4: b 0x64bd1c
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0064bce8: lbu $a0, 0xa($s0)
label_0x64bcec:
    func_00632da0();  // 632da0                                 // 0x0064bcec: jal 0x632da0
    a0 = s0;                                                    // 0x0064bcf0: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0064bcf4: lh $v1, 0x92($s0)
    v1 = v1 - v0;                                               // 0x0064bcf8: subu $v1, $v1, $v0
    goto label_0x64bd18;                                        // 0x0064bcfc: b 0x64bd18
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x0064bd00: sh $v1, 0x92($s0)
label_0x64bd04:
    func_00632da0();  // 632da0                                 // 0x0064bd04: jal 0x632da0
    a0 = s0;                                                    // 0x0064bd08: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0064bd0c: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x0064bd10: addu $v1, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x0064bd14: sh $v1, 0x92($s0)
label_0x64bd18:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0064bd18: lbu $a0, 0xa($s0)
label_0x64bd1c:
    v1 = 1;                                                     // 0x0064bd1c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x64bdac;                          // 0x0064bd20: beq $a0, $v1, 0x64bdac
    /* nop */                                                   // 0x0064bd24: nop 
    if (a0 == 0) goto label_0x64bd38;                           // 0x0064bd28: beqz $a0, 0x64bd38
    /* nop */                                                   // 0x0064bd2c: nop 
    goto label_0x64bdbc;                                        // 0x0064bd30: b 0x64bdbc
    /* nop */                                                   // 0x0064bd34: nop 
label_0x64bd38:
    v0 = 0x21;                                                  // 0x0064bd38: addiu $v0, $zero, 0x21
    a0 = s0;                                                    // 0x0064bd3c: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0064bd40: sb $v0, 0x54b($s0)
    func_0063b170();  // 63b170                                 // 0x0064bd44: jal 0x63b170
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0064bd48: sb $v1, 0xd14($s0)
    v1 = 0x3f80 << 16;                                          // 0x0064bd4c: lui $v1, 0x3f80
    v0 = 0x4b;                                                  // 0x0064bd50: addiu $v0, $zero, 0x4b
    *(uint32_t*)((s0) + 0xbc0) = v1;                            // 0x0064bd54: sw $v1, 0xbc0($s0)
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0064bd58: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0064bd5c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0064bd60: sb $v1, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0064bd64: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0064bd68: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0064bd6c: sw $zero, 0x4ec($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0064bd70: lbu $v1, 9($s0)
    if (v1 != v0) goto label_0x64bd80;                          // 0x0064bd74: bne $v1, $v0, 0x64bd80
    v0 = 0x1014;                                                // 0x0064bd78: addiu $v0, $zero, 0x1014
    v0 = 0x1013;                                                // 0x0064bd7c: addiu $v0, $zero, 0x1013
label_0x64bd80:
    a1 = (int64_t)v0 << 0x30;                                   // 0x0064bd80: dsll32 $a1, $v0, 0x10
    a0 = s0;                                                    // 0x0064bd84: move $a0, $s0
    v0 = 0x41a0 << 16;                                          // 0x0064bd88: lui $v0, 0x41a0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064bd8c: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064bd90: mtc1 $zero, $f12
    func_005a4bf0();  // 5a4bf0                                 // 0x0064bd94: jal 0x5a4bf0
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0064bd98: dsra32 $a1, $a1, 0x10
    func_0055efb0();  // 55efb0                                 // 0x0064bd9c: jal 0x55efb0
    a0 = s0;                                                    // 0x0064bda0: move $a0, $s0
    goto label_0x64bdbc;                                        // 0x0064bda4: b 0x64bdbc
    /* nop */                                                   // 0x0064bda8: nop 
label_0x64bdac:
    v0 = 0x3f80 << 16;                                          // 0x0064bdac: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0064bdb0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0064bdb4: jal 0x55eb00
    a0 = s0;                                                    // 0x0064bdb8: move $a0, $s0
label_0x64bdbc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0064bdbc: ld $ra, 0x10($sp)
label_0x64bdc0:
    s0 = *(vec128_t*)(sp);                                      // 0x0064bdc0: lq $s0, 0($sp)
    return;                                                     // 0x0064bdc4: jr $ra
    sp = sp + 0x20;                                             // 0x0064bdc8: addiu $sp, $sp, 0x20
}