void func_005bafd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005bafd0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005bafd4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005bafd8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bafdc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005bafe0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5bb050;                          // 0x005bafe4: beq $a1, $v1, 0x5bb050
    s0 = a0;                                                    // 0x005bafe8: move $s0, $a0
    if (a1 == 0) goto label_0x5baffc;                           // 0x005bafec: beqz $a1, 0x5baffc
    /* nop */                                                   // 0x005baff0: nop 
    goto label_0x5bb0c4;                                        // 0x005baff4: b 0x5bb0c4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005baff8: ld $ra, 0x10($sp)
label_0x5baffc:
    v0 = a1 + 1;                                                // 0x005baffc: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005bb000: sb $v0, 0xa($s0)
    v0 = *(int16_t*)((s0) + 0xbf4);                             // 0x005bb004: lh $v0, 0xbf4($s0)
    if (v0 >= 0) goto label_0x5bb024;                           // 0x005bb008: bgez $v0, 0x5bb024
    /* nop */                                                   // 0x005bb00c: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005bb010: mtc1 $zero, $f12
    func_005bcc30();  // 5bcc30                                 // 0x005bb014: jal 0x5bcc30
    a1 = 3;                                                     // 0x005bb018: addiu $a1, $zero, 3
    goto label_0x5bb034;                                        // 0x005bb01c: b 0x5bb034
    a0 = s0;                                                    // 0x005bb020: move $a0, $s0
label_0x5bb024:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005bb024: mtc1 $zero, $f12
    func_005bcc30();  // 5bcc30                                 // 0x005bb028: jal 0x5bcc30
    a1 = 4;                                                     // 0x005bb02c: addiu $a1, $zero, 4
    a0 = s0;                                                    // 0x005bb030: move $a0, $s0
label_0x5bb034:
    func_0055efb0();  // 55efb0                                 // 0x005bb034: jal 0x55efb0
    /* nop */                                                   // 0x005bb038: nop 
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005bb03c: lbu $a0, -0x5f20($gp)
    v1 = 0x16c;                                                 // 0x005bb040: addiu $v1, $zero, 0x16c
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x005bb044: mult $v1, $a0, $v1
    goto label_0x5bb0c0;                                        // 0x005bb048: b 0x5bb0c0
    *(uint16_t*)((s0) + 0x9a) = v1;                             // 0x005bb04c: sh $v1, 0x9a($s0)
label_0x5bb050:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005bb050: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005bb054: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005bb058: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005bb05c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005bb060: dsra32 $v0, $v0, 0x10
    if (v0 < 0) goto label_0x5bb084;                            // 0x005bb064: bltz $v0, 0x5bb084
    /* nop */                                                   // 0x005bb068: nop 
    a0 = *(int16_t*)((s0) + 0xbf4);                             // 0x005bb06c: lh $a0, 0xbf4($s0)
    at = (a0 < 0x800) ? 1 : 0;                                  // 0x005bb070: slti $at, $a0, 0x800
    if (at == 0) goto label_0x5bb09c;                           // 0x005bb074: beqz $at, 0x5bb09c
    at = (a0 < -0x7ff) ? 1 : 0;                                 // 0x005bb078: slti $at, $a0, -0x7ff
    if (at != 0) goto label_0x5bb09c;                           // 0x005bb07c: bnez $at, 0x5bb09c
    /* nop */                                                   // 0x005bb080: nop 
label_0x5bb084:
    a2 = *(uint8_t*)((s0) + 0xb);                               // 0x005bb084: lbu $a2, 0xb($s0)
    a0 = s0;                                                    // 0x005bb088: move $a0, $s0
    func_005bc6d0();  // 5bc6d0                                 // 0x005bb08c: jal 0x5bc6d0
    a1 = 1;                                                     // 0x005bb090: addiu $a1, $zero, 1
    goto label_0x5bb0b4;                                        // 0x005bb094: b 0x5bb0b4
    v0 = 0x3f80 << 16;                                          // 0x005bb098: lui $v0, 0x3f80
label_0x5bb09c:
    func_006115b0();  // 6115b0                                 // 0x005bb09c: jal 0x6115b0
    a1 = *(int16_t*)((s0) + 0x9a);                              // 0x005bb0a0: lh $a1, 0x9a($s0)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005bb0a4: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x005bb0a8: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005bb0ac: sh $v0, 0x92($s0)
    v0 = 0x3f80 << 16;                                          // 0x005bb0b0: lui $v0, 0x3f80
label_0x5bb0b4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005bb0b4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005bb0b8: jal 0x55eb00
    a0 = s0;                                                    // 0x005bb0bc: move $a0, $s0
label_0x5bb0c0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bb0c0: ld $ra, 0x10($sp)
label_0x5bb0c4:
    s0 = *(vec128_t*)(sp);                                      // 0x005bb0c4: lq $s0, 0($sp)
    return;                                                     // 0x005bb0c8: jr $ra
    sp = sp + 0x20;                                             // 0x005bb0cc: addiu $sp, $sp, 0x20
}