void func_005e1020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e1020: addiu $sp, $sp, -0x20
    v1 = 0x14;                                                  // 0x005e1024: addiu $v1, $zero, 0x14
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e1028: sd $ra, 0x10($sp)
    v0 = -0x101;                                                // 0x005e102c: addiu $v0, $zero, -0x101
    *(vec128_t*)(sp) = s0;                                      // 0x005e1030: sq $s0, 0($sp)
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x005e1034: lwc1 $f2, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x005e1038: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x005e103c: lwc1 $f0, 0x40($a0)
    *(float*)((a0) + 0x44) = FPU_F2;  // Store float            // 0x005e1040: swc1 $f2, 0x44($a0)
    *(float*)((a0) + 0x48) = FPU_F1;  // Store float            // 0x005e1044: swc1 $f1, 0x48($a0)
    *(float*)((a0) + 0x4c) = FPU_F0;  // Store float            // 0x005e1048: swc1 $f0, 0x4c($a0)
    t0 = *(int16_t*)((a0) + 0x90);                              // 0x005e104c: lh $t0, 0x90($a0)
    a3 = *(int16_t*)((a0) + 0x92);                              // 0x005e1050: lh $a3, 0x92($a0)
    a2 = *(int16_t*)((a0) + 0x94);                              // 0x005e1054: lh $a2, 0x94($a0)
    a1 = *(int16_t*)((a0) + 0x96);                              // 0x005e1058: lh $a1, 0x96($a0)
    *(uint16_t*)((a0) + 0xa0) = t0;                             // 0x005e105c: sh $t0, 0xa0($a0)
    *(uint16_t*)((a0) + 0xa2) = a3;                             // 0x005e1060: sh $a3, 0xa2($a0)
    *(uint16_t*)((a0) + 0xa4) = a2;                             // 0x005e1064: sh $a2, 0xa4($a0)
    *(uint16_t*)((a0) + 0xa6) = a1;                             // 0x005e1068: sh $a1, 0xa6($a0)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005e106c: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = 0;                              // 0x005e1070: sb $zero, 0xbbd($a0)
    *(uint8_t*)((a0) + 0xc9e) = 0;                              // 0x005e1074: sb $zero, 0xc9e($a0)
    *(uint8_t*)((a0) + 0x32) = 0;                               // 0x005e1078: sb $zero, 0x32($a0)
    *(uint8_t*)((a0) + 0xc54) = 0;                              // 0x005e107c: sb $zero, 0xc54($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005e1080: lw $v1, 0xcb0($a0)
    v0 = v1 & v0;                                               // 0x005e1084: and $v0, $v1, $v0
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x005e1088: sw $v0, 0xcb0($a0)
    a1 = *(int32_t*)((a0) + 0x24);                              // 0x005e108c: lw $a1, 0x24($a0)
    func_0057e430();  // 57e430                                 // 0x005e1090: jal 0x57e430
    s0 = a0;                                                    // 0x005e1094: move $s0, $a0
    func_00615980();  // 615980                                 // 0x005e1098: jal 0x615980
    a0 = s0;                                                    // 0x005e109c: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0x13f);                             // 0x005e10a0: lbu $v0, 0x13f($s0)
    if (v0 == 0) goto label_0x5e10e0;                           // 0x005e10a4: beqz $v0, 0x5e10e0
    a0 = s0;                                                    // 0x005e10a8: move $a0, $s0
    func_005e3df0();  // 5e3df0                                 // 0x005e10ac: jal 0x5e3df0
    /* nop */                                                   // 0x005e10b0: nop 
    v1 = v0 & 0xff;                                             // 0x005e10b4: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x5e10e0;                           // 0x005e10b8: beqz $v1, 0x5e10e0
    /* nop */                                                   // 0x005e10bc: nop 
    v0 = 1;                                                     // 0x005e10c0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5e10d8;                          // 0x005e10c4: bne $v1, $v0, 0x5e10d8
    a0 = s0;                                                    // 0x005e10c8: move $a0, $s0
    func_005e3c80();  // 5e3c80                                 // 0x005e10cc: jal 0x5e3c80
    a0 = s0;                                                    // 0x005e10d0: move $a0, $s0
    a0 = s0;                                                    // 0x005e10d4: move $a0, $s0
label_0x5e10d8:
    func_0057b350();  // 57b350                                 // 0x005e10d8: jal 0x57b350
    a1 = 2;                                                     // 0x005e10dc: addiu $a1, $zero, 2
label_0x5e10e0:
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x005e10e0: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x5e10fc;                            // 0x005e10e4: bgtz $v0, 0x5e10fc
    /* nop */                                                   // 0x005e10e8: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x005e10ec: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x201;                                            // 0x005e10f0: ori $v0, $v0, 0x201
    goto label_0x5e110c;                                        // 0x005e10f4: b 0x5e110c
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x005e10f8: sw $v0, 0xcb0($s0)
label_0x5e10fc:
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x005e10fc: lw $v1, 0xcb0($s0)
    v0 = -0x202;                                                // 0x005e1100: addiu $v0, $zero, -0x202
    v0 = v1 & v0;                                               // 0x005e1104: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x005e1108: sw $v0, 0xcb0($s0)
label_0x5e110c:
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x005e110c: lbu $v1, 0xbbb($s0)
    v0 = 0x72 << 16;                                            // 0x005e1110: lui $v0, 0x72
    v0 = 0x0071caf0;  // v0 + -0x3510                           // 0x005e1114: addiu $v0, $v0, -0x3510
    *(uint8_t*)((s0) + 0xc46) = v1;                             // 0x005e1118: sb $v1, 0xc46($s0)
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x005e111c: lbu $v1, 8($s0)
    v1 = v1 << 2;                                               // 0x005e1120: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005e1124: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005e1128: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005e112c: jalr $v0
    a0 = s0;                                                    // 0x005e1130: move $a0, $s0
    func_005e48f0();  // 5e48f0                                 // 0x005e1134: jal 0x5e48f0
    a0 = s0;                                                    // 0x005e1138: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xc9e);                             // 0x005e113c: lbu $v0, 0xc9e($s0)
    if (v0 != 0) goto label_0x5e1150;                           // 0x005e1140: bnez $v0, 0x5e1150
    /* nop */                                                   // 0x005e1144: nop 
    func_006318e0();  // 6318e0                                 // 0x005e1148: jal 0x6318e0
    a0 = s0;                                                    // 0x005e114c: move $a0, $s0
label_0x5e1150:
    a1 = 0x72 << 16;                                            // 0x005e1150: lui $a1, 0x72
    a0 = s0;                                                    // 0x005e1154: move $a0, $s0
    a1 = 0x0071cb80;  // a1 + -0x3480                           // 0x005e1158: addiu $a1, $a1, -0x3480
    func_0057c370();  // 57c370                                 // 0x005e115c: jal 0x57c370
    a2 = s0 + 0xcf0;                                            // 0x005e1160: addiu $a2, $s0, 0xcf0
    a1 = *(int8_t*)((s0) + 0xc54);                              // 0x005e1164: lb $a1, 0xc54($s0)
    func_0057b350();  // 57b350                                 // 0x005e1168: jal 0x57b350
    a0 = s0;                                                    // 0x005e116c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e1170: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e1174: lq $s0, 0($sp)
    return;                                                     // 0x005e1178: jr $ra
    sp = sp + 0x20;                                             // 0x005e117c: addiu $sp, $sp, 0x20
}