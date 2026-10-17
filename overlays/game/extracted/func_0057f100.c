void func_0057f100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0057f100: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x0057f104: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0057f108: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0057f10c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0057f110: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x57f174;                          // 0x0057f114: beq $a1, $v1, 0x57f174
    s0 = a0;                                                    // 0x0057f118: move $s0, $a0
    if (a1 == 0) goto label_0x57f12c;                           // 0x0057f11c: beqz $a1, 0x57f12c
    /* nop */                                                   // 0x0057f120: nop 
    goto label_0x57f1a0;                                        // 0x0057f124: b 0x57f1a0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0057f128: ld $ra, 0x10($sp)
label_0x57f12c:
    v0 = a1 + 1;                                                // 0x0057f12c: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0057f130: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0x188);                             // 0x0057f134: lbu $v0, 0x188($s0)
    if (v0 == 0) goto label_0x57f154;                           // 0x0057f138: beqz $v0, 0x57f154
    /* nop */                                                   // 0x0057f13c: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0057f140: mtc1 $zero, $f12
    func_00582bf0();  // 582bf0                                 // 0x0057f144: jal 0x582bf0
    a1 = 3;                                                     // 0x0057f148: addiu $a1, $zero, 3
    goto label_0x57f164;                                        // 0x0057f14c: b 0x57f164
    a0 = s0;                                                    // 0x0057f150: move $a0, $s0
label_0x57f154:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0057f154: mtc1 $zero, $f12
    func_00582bf0();  // 582bf0                                 // 0x0057f158: jal 0x582bf0
    a1 = 0;                                                     // 0x0057f15c: move $a1, $zero
    a0 = s0;                                                    // 0x0057f160: move $a0, $s0
label_0x57f164:
    func_0055efb0();  // 55efb0                                 // 0x0057f164: jal 0x55efb0
    /* nop */                                                   // 0x0057f168: nop 
    goto label_0x57f19c;                                        // 0x0057f16c: b 0x57f19c
    /* nop */                                                   // 0x0057f170: nop 
label_0x57f174:
    v0 = 0x3f80 << 16;                                          // 0x0057f174: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0057f178: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0057f17c: jal 0x55eb00
    /* nop */                                                   // 0x0057f180: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0057f184: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0057f188: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x57f19c;                           // 0x0057f18c: blez $v1, 0x57f19c
    a0 = s0;                                                    // 0x0057f190: move $a0, $s0
    func_00582030();  // 582030                                 // 0x0057f194: jal 0x582030
    /* nop */                                                   // 0x0057f198: nop 
label_0x57f19c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0057f19c: ld $ra, 0x10($sp)
label_0x57f1a0:
    s0 = *(vec128_t*)(sp);                                      // 0x0057f1a0: lq $s0, 0($sp)
    return;                                                     // 0x0057f1a4: jr $ra
    sp = sp + 0x20;                                             // 0x0057f1a8: addiu $sp, $sp, 0x20
}