void func_00584120() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00584120: addiu $sp, $sp, -0x20
    v1 = 0xff;                                                  // 0x00584124: addiu $v1, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00584128: sd $ra, 0x10($sp)
    a1 = 1;                                                     // 0x0058412c: addiu $a1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x00584130: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x00584134: sb $v1, 0x32($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00584138: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x584178;                          // 0x0058413c: beq $v1, $a1, 0x584178
    s0 = a0;                                                    // 0x00584140: move $s0, $a0
    if (v1 == 0) goto label_0x584154;                           // 0x00584144: beqz $v1, 0x584154
    /* nop */                                                   // 0x00584148: nop 
    goto label_0x5841b0;                                        // 0x0058414c: b 0x5841b0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00584150: ld $ra, 0x10($sp)
label_0x584154:
    v0 = v1 + 1;                                                // 0x00584154: addiu $v0, $v1, 1
    a1 = 0;                                                     // 0x00584158: move $a1, $zero
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0058415c: mtc1 $zero, $f12
    func_005855f0();  // 5855f0                                 // 0x00584160: jal 0x5855f0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00584164: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x00584168: jal 0x55efb0
    a0 = s0;                                                    // 0x0058416c: move $a0, $s0
    goto label_0x5841ac;                                        // 0x00584170: b 0x5841ac
    /* nop */                                                   // 0x00584174: nop 
label_0x584178:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x00584178: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x0058417c: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00584180: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00584184: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00584188: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5841a0;                           // 0x0058418c: bgez $v0, 0x5841a0
    v0 = 0x3f80 << 16;                                          // 0x00584190: lui $v0, 0x3f80
    func_00585290();  // 585290                                 // 0x00584194: jal 0x585290
    a2 = 0;                                                     // 0x00584198: move $a2, $zero
    v0 = 0x3f80 << 16;                                          // 0x0058419c: lui $v0, 0x3f80
label_0x5841a0:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005841a0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005841a4: jal 0x55eb00
    a0 = s0;                                                    // 0x005841a8: move $a0, $s0
label_0x5841ac:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005841ac: ld $ra, 0x10($sp)
label_0x5841b0:
    s0 = *(vec128_t*)(sp);                                      // 0x005841b0: lq $s0, 0($sp)
    return;                                                     // 0x005841b4: jr $ra
    sp = sp + 0x20;                                             // 0x005841b8: addiu $sp, $sp, 0x20
}