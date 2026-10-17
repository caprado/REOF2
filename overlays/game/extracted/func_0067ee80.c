void func_0067ee80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067ee80: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x0067ee84: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067ee88: sd $ra, 0x10($sp)
    a3 = 1;                                                     // 0x0067ee8c: addiu $a3, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x0067ee90: sq $s0, 0($sp)
    a1 = 0xff;                                                  // 0x0067ee94: addiu $a1, $zero, 0xff
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0067ee98: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = a3;                             // 0x0067ee9c: sb $a3, 0xbbd($a0)
    v1 = 2;                                                     // 0x0067eea0: addiu $v1, $zero, 2
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x0067eea4: sb $a1, 0x32($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067eea8: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x201;                                            // 0x0067eeac: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x0067eeb0: sw $a1, 0xcb0($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067eeb4: lw $a1, 0xcb0($a0)
    a1 = a1 | 8;                                                // 0x0067eeb8: ori $a1, $a1, 8
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x0067eebc: sw $a1, 0xcb0($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x0067eec0: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x67ef98;                          // 0x0067eec4: beq $a2, $v1, 0x67ef98
    s0 = a0;                                                    // 0x0067eec8: move $s0, $a0
    if (a2 == a3) goto label_0x67ef04;                          // 0x0067eecc: beq $a2, $a3, 0x67ef04
    /* nop */                                                   // 0x0067eed0: nop 
    if (a2 == 0) goto label_0x67eee4;                           // 0x0067eed4: beqz $a2, 0x67eee4
    v1 = a2 + 1;                                                // 0x0067eed8: addiu $v1, $a2, 1
    goto label_0x67efd0;                                        // 0x0067eedc: b 0x67efd0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067eee0: ld $ra, 0x10($sp)
label_0x67eee4:
    v0 = 6;                                                     // 0x0067eee4: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0067eee8: sb $v1, 0xa($s0)
    a1 = 0x16;                                                  // 0x0067eeec: addiu $a1, $zero, 0x16
    *(uint8_t*)((s0) + 0xbbb) = v0;                             // 0x0067eef0: sb $v0, 0xbbb($s0)
    func_00686670();  // 686670                                 // 0x0067eef4: jal 0x686670
    a2 = 0;                                                     // 0x0067eef8: move $a2, $zero
    goto label_0x67efcc;                                        // 0x0067eefc: b 0x67efcc
    /* nop */                                                   // 0x0067ef00: nop 
label_0x67ef04:
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067ef04: lbu $a1, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x0067ef08: lui $v0, 0x76
    v0 = 0x0076065e;  // v0 + 0x65e                             // 0x0067ef0c: addiu $v0, $v0, 0x65e
    v1 = a1 << 1;                                               // 0x0067ef10: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0067ef14: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x0067ef18: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0067ef1c: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0067ef20: lbu $v0, 0($v0)
    if (v0 == 0) goto label_0x67ef84;                           // 0x0067ef24: beqz $v0, 0x67ef84
    v0 = a2 + 1;                                                // 0x0067ef28: addiu $v0, $a2, 1
    v1 = 0x76 << 16;                                            // 0x0067ef2c: lui $v1, 0x76
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067ef30: sb $v0, 0xa($s0)
    v1 = 0x00760671;  // v1 + 0x671                             // 0x0067ef34: addiu $v1, $v1, 0x671
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067ef38: lbu $a3, 0xbb0($s0)
    a1 = 0;                                                     // 0x0067ef3c: move $a1, $zero
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0067ef40: lbu $v0, -0x5f20($gp)
    a2 = a3 << 1;                                               // 0x0067ef44: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x0067ef48: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x0067ef4c: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x0067ef50: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x0067ef54: lbu $v1, 0($v1)
    a2 = (int64_t)v1 << 0x30;                                   // 0x0067ef58: dsll32 $a2, $v1, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x0067ef5c: dsra32 $a2, $a2, 0x10
    v1 = a2 << 4;                                               // 0x0067ef60: sll $v1, $a2, 4
    v1 = v1 - a2;                                               // 0x0067ef64: subu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x0067ef68: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0067ef6c: div $zero, $v1, $v0
    /* nop */                                                   // 0x0067ef70: nop 
    /* nop */                                                   // 0x0067ef74: nop 
    v0 = lo;                                                    // 0x0067ef78: mflo $v0
    func_00687ca0();  // 687ca0                                 // 0x0067ef7c: jal 0x687ca0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0067ef80: sh $v0, 0xe($s0)
label_0x67ef84:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0067ef84: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067ef88: jal 0x55eb00
    a0 = s0;                                                    // 0x0067ef8c: move $a0, $s0
    goto label_0x67efcc;                                        // 0x0067ef90: b 0x67efcc
    /* nop */                                                   // 0x0067ef94: nop 
label_0x67ef98:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0067ef98: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067ef9c: jal 0x55eb00
    /* nop */                                                   // 0x0067efa0: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x0067efa4: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x0067efa8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0067efac: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0067efb0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0067efb4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x67efcc;                            // 0x0067efb8: bgtz $v1, 0x67efcc
    a0 = s0;                                                    // 0x0067efbc: move $a0, $s0
    a1 = 4;                                                     // 0x0067efc0: addiu $a1, $zero, 4
    func_00685980();  // 685980                                 // 0x0067efc4: jal 0x685980
    a2 = 5;                                                     // 0x0067efc8: addiu $a2, $zero, 5
label_0x67efcc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067efcc: ld $ra, 0x10($sp)
label_0x67efd0:
    s0 = *(vec128_t*)(sp);                                      // 0x0067efd0: lq $s0, 0($sp)
    return;                                                     // 0x0067efd4: jr $ra
    sp = sp + 0x20;                                             // 0x0067efd8: addiu $sp, $sp, 0x20
}