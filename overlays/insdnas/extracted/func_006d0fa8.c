void func_006d0fa8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d0fa8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d0fac: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006d0fb0: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006d0fb4: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d0fb8: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006d0fbc: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d0fc0: sd $ra, 0x30($sp)
    *(float*)((sp) + 0x48) = FPU_F22;  // Store float           // 0x006d0fc4: swc1 $f22, 0x48($sp)
    *(float*)((sp) + 0x40) = FPU_F21;  // Store float           // 0x006d0fc8: swc1 $f21, 0x40($sp)
    *(float*)((sp) + 0x38) = FPU_F20;  // Store float           // 0x006d0fcc: swc1 $f20, 0x38($sp)
    v1 = 0x6d << 16;                                            // 0x006d0fd0: lui $v1, 0x6d
    v1 = 0x006d101c;  // v1 + 0x101c                            // 0x006d0fd4: addiu $v1, $v1, 0x101c
    v0 = g_006d101c;  // Global at 0x006d101c                   // 0x006d0fd8: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6d0ffc;                           // 0x006d0fdc: bnez $v0, 0x6d0ffc
    /* nop */                                                   // 0x006d0fe0: nop 
    a0 = 0x6d << 16;                                            // 0x006d0fe4: lui $a0, 0x6d
    a0 = 0x006d1030;  // a0 + 0x1030                            // 0x006d0fe8: addiu $a0, $a0, 0x1030
    a3 = g_006d1024;  // Global at 0x006d1024                   // 0x006d0fec: lw $a3, 8($v1)
    a1 = g_006d1028;  // Global at 0x006d1028                   // 0x006d0ff0: lw $a1, 0xc($v1)
    func_006cfda8();  // 6cfda8                                 // 0x006d0ff4: jal 0x6cfda8
    a2 = g_006d1020;  // Global at 0x006d1020                   // 0x006d0ff8: lw $a2, 4($v1)
label_0x6d0ffc:
    goto label_0x6d1030;                                        // 0x006d0ffc: b 0x6d1030
    /* nop */                                                   // 0x006d1000: nop 
    *(uint64_t*)((s4) + -0x3406) = sp;                          // 0x006d1004: sd $sp, -0x3406($s4)
    s4 = v0 + -0xbf8;                                           // 0x006d1008: addiu $s4, $v0, -0xbf8
    *(uint64_t*)((t4) + -0x5c3e) = t6;                          // 0x006d100c: sd $t6, -0x5c3e($t4)
    *(uint8_t*)((a2) + -0x3597) = gp;                           // 0x006d1010: sb $gp, -0x3597($a2)
    s4 = *(int32_t*)((t2) + 0x78c5);                            // 0x006d1014: lw $s4, 0x78c5($t2)
    t0 = s0 + 0x2160;                                           // 0x006d1018: addiu $t0, $s0, 0x2160
    /* nop */                                                   // 0x006d101c: nop 
    t3 = *(int16_t*)((a0) + 0x758d);                            // 0x006d1020: lh $t3, 0x758d($a0)
    s3 = ((unsigned)0 < (unsigned)0x3c3e) ? 1 : 0;              // 0x006d1024: sltiu $s3, $zero, 0x3c3e
    t3 = *(int16_t*)((a0) + 0x7541);                            // 0x006d1028: lh $t3, 0x7541($a0)
    /* nop */                                                   // 0x006d102c: nop 
label_0x6d1030:
    if (k0 != t9) { if (s6 != t9) goto label_0x6b4b2c; goto label_0x6d4af8; }  // 0x006d1030: bnel $k0, $t9, 0x6d4af8
    /* (delay slot executed only when the branch above is taken) */  // 0x006d1034: bnel $s6, $t9, 0x6b4b2c
    t1 = *(int16_t*)((t6) + -0x615e);                           // 0x006d1038: lh $t1, -0x615e($t6)
    t3 = s6 | 0xe839;                                           // 0x006d103c: ori $t3, $s6, 0xe839
    func_006d3000();  // 6d3000                                 // 0x006d1040: jal 0x6d3000
    if (t6 != t1) { /* .word 0x75d90ea1 (not an instruction) */ goto label_0x6c1ad4; }  // 0x006d1044: bnel $t6, $t1, 0x6c1ad4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d1048: .word 0x75d90ea1
    if (t6 != ra) { ra = *(int32_t*)((v0) + 0xee4); goto label_0x6d4adc; }  // 0x006d104c: bnel $t6, $ra, 0x6d4adc
    /* (delay slot executed only when the branch above is taken) */  // 0x006d1050: lw $ra, 0xee4($v0)
    sp = *(int16_t*)((s6) + 0xeb0);                             // 0x006d1054: lh $sp, 0xeb0($s6)
    if (t6 != t1) { if (t6 != ra) goto label_0x6d4aec; goto label_0x6b7ae8; }  // 0x006d1058: bnel $t6, $t1, 0x6b7ae8
    /* (delay slot executed only when the branch above is taken) */  // 0x006d105c: bnel $t6, $ra, 0x6d4aec
    t7 = k0 | 0x86a3;                                           // 0x006d1060: ori $t7, $k0, 0x86a3
    if (k0 != t7) { /* .word 0x745f0eeb (not an instruction) */ goto label_0x6b8af0; }  // 0x006d1064: bnel $k0, $t7, 0x6b8af0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d1068: .word 0x745f0eeb
    /* .word 0x075f8eb1 (not an instruction) */                 // 0x006d106c: .word 0x075f8eb1
    /* .word 0x04db0eb7 (not an instruction) */                 // 0x006d1070: .word 0x04db0eb7
    /* .word 0x75a27129 (not an instruction) */                 // 0x006d1074: .word 0x75a27129
    if (v0 != ra) goto label_0x6d4c48;                          // 0x006d1078: bne $v0, $ra, 0x6d4c48
    if (t1 != 0) { /* .word 0x4520f139 (not an instruction) */ goto label_0x6bb774; }  // 0x006d107c: bnezl $t1, 0x6bb774
    /* (delay slot executed only when the branch above is taken) */  // 0x006d1080: .word 0x4520f139
    if (t2 != ra) goto label_0x6e6a8c;                          // 0x006d1084: bne $t2, $ra, 0x6e6a8c
    t1 = *(int16_t*)((t6) + -0x395e);                           // 0x006d1088: lh $t1, -0x395e($t6)
    if (t0 != ra) { if (t2 != ra) goto label_0x6e7a98; goto label_0x6dcd84; }  // 0x006d108c: bnel $t0, $ra, 0x6dcd84
    /* (delay slot executed only when the branch above is taken) */  // 0x006d1090: bne $t2, $ra, 0x6e7a98
    if (t6 != t1) { if (t2 != ra) goto label_0x6db590; goto label_0x6c4b24; }  // 0x006d1094: bnel $t6, $t1, 0x6c4b24
    /* (delay slot executed only when the branch above is taken) */  // 0x006d1098: bnel $t2, $ra, 0x6db590
    if (t2 != ra) goto label_0x6e8aa4;                          // 0x006d109c: bne $t2, $ra, 0x6e8aa4
    if (t2 > 0) { if (t6 != ra) goto label_0x6d4b34; goto label_0x6e4b98; }  // 0x006d10a0: bgtzl $t2, 0x6e4b98
    /* (delay slot executed only when the branch above is taken) */  // 0x006d10a4: bnel $t6, $ra, 0x6d4b34
    func_006d36a0();  // 6d36a0                                 // 0x006d10a8: jal 0x6d36a0
    if (t6 != ra) { if (a2 != ra) goto label_0x6d4ab8; goto label_0x6d4b3c; }  // 0x006d10ac: bnel $t6, $ra, 0x6d4b3c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d10b0: bne $a2, $ra, 0x6d4ab8
    if (t6 != t7) goto label_0x6d4ab8;                          // 0x006d10b4: bne $t6, $t7, 0x6d4ab8
    *(vec128_t*)((t6) + -0x615e) = t7;                          // 0x006d10b8: sq $t7, -0x615e($t6)
    if (t6 > 0) { if (t6 != ra) goto label_0x6d4b50; goto label_0x6b4b80; }  // 0x006d10bc: bgtzl $t6, 0x6b4b80
    /* (delay slot executed only when the branch above is taken) */  // 0x006d10c0: bnel $t6, $ra, 0x6d4b50
    if (t6 != ra) { if (s6 > 0) goto label_0x6b4acc; goto label_0x6d4b54; }  // 0x006d10c4: bnel $t6, $ra, 0x6d4b54
    /* (delay slot executed only when the branch above is taken) */  // 0x006d10c8: bgtzl $s6, 0x6b4acc
    if (k0 > 0) { if (t6 != a0) goto label_0x6e8ad4; goto label_0x6d4ad0; }  // 0x006d10cc: bgtzl $k0, 0x6d4ad0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d10d0: bnel $t6, $a0, 0x6e8ad4
    if (t7 != t5) { if (a2 != ra) goto label_0x6d3ae0; goto label_0x6d4ad8; }  // 0x006d10d4: bnel $t7, $t5, 0x6d4ad8
    /* (delay slot executed only when the branch above is taken) */  // 0x006d10d8: bnel $a2, $ra, 0x6d3ae0
    /* .word 0xd5dd8e81 (not an instruction) */                 // 0x006d10dc: .word 0xd5dd8e81
    if (v0 != t9) { if (fp > 0) goto label_0x6b4ae8; goto label_0x6d4bb4; }  // 0x006d10e0: bnel $v0, $t9, 0x6d4bb4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d10e4: bgtzl $fp, 0x6b4ae8
    if (t7 != t5) { if (a2 != ra) goto label_0x6d3af4; goto label_0x6d4aec; }  // 0x006d10e8: bnel $t7, $t5, 0x6d4aec
    /* (delay slot executed only when the branch above is taken) */  // 0x006d10ec: bnel $a2, $ra, 0x6d3af4
    *(vec128_t*)((t2) + -0x795d) = t5;                          // 0x006d10f0: sq $t5, -0x795d($t2)
    t1 = t5 + 0x7129;                                           // 0x006d10f4: daddiu $t1, $t5, 0x7129
    if (a2 != ra) goto label_0x6d4cc8;                          // 0x006d10f8: bne $a2, $ra, 0x6d4cc8
    goto label_0x6d112c;                                        // 0x006d10fc: b 0x6d112c
    /* nop */                                                   // 0x006d1100: nop 
    t6 = sp + t2;                                               // 0x006d1104: add $t6, $sp, $t2
    *(uint8_t*)((s4) + -0x3abf) = s7;                           // 0x006d1108: sb $s7, -0x3abf($s4)
    *(uint64_t*)((t3) + 0x3c3a) = t2;                           // 0x006d110c: sd $t2, 0x3c3a($t3)
    s0 = *(int32_t*)((s2) + 0x426d);                            // 0x006d1110: lw $s0, 0x426d($s2)
    s7 = *(int16_t*)((a2) + 0x303b);                            // 0x006d1114: lh $s7, 0x303b($a2)
    *(uint64_t*)((k0) + -0x5ba6) = t7;                          // 0x006d1118: sd $t7, -0x5ba6($k0)
    t5 = *(int16_t*)((a0) + -0x7a85);                           // 0x006d111c: lh $t5, -0x7a85($a0)
    s3 = ((unsigned)0 < (unsigned)0x3c3f) ? 1 : 0;              // 0x006d1120: sltiu $s3, $zero, 0x3c3f
    t5 = *(int16_t*)((a0) + -0x7a49);                           // 0x006d1124: lh $t5, -0x7a49($a0)
    /* nop */                                                   // 0x006d1128: nop 
label_0x6d112c:
    v0 = 0x6d << 16;                                            // 0x006d112c: lui $v0, 0x6d
    v0 = 0x006d111c;  // v0 + 0x111c                            // 0x006d1130: addiu $v0, $v0, 0x111c
    a0 = 0x6d << 16;                                            // 0x006d1134: lui $a0, 0x6d
    a0 = 0x006d10fc;  // a0 + 0x10fc                            // 0x006d1138: addiu $a0, $a0, 0x10fc
    a3 = g_006d1120;  // Global at 0x006d1120                   // 0x006d113c: lw $a3, 4($v0)
    a1 = g_006d1124;  // Global at 0x006d1124                   // 0x006d1140: lw $a1, 8($v0)
    func_006cfda8();  // 6cfda8                                 // 0x006d1144: jal 0x6cfda8
    a2 = g_006d111c;  // Global at 0x006d111c                   // 0x006d1148: lw $a2, 0($v0)
    v0 = s3;                                                    // 0x006d114c: move $v0, $s3
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d1150: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006d1154: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d1158: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006d115c: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d1160: ld $ra, 0x30($sp)
    FPU_F22 = *(float*)((sp) + 0x48);  // Load float            // 0x006d1164: lwc1 $f22, 0x48($sp)
    FPU_F21 = *(float*)((sp) + 0x40);  // Load float            // 0x006d1168: lwc1 $f21, 0x40($sp)
    FPU_F20 = *(float*)((sp) + 0x38);  // Load float            // 0x006d116c: lwc1 $f20, 0x38($sp)
    return;                                                     // 0x006d1170: jr $ra
    sp = sp + 0x50;                                             // 0x006d1174: addiu $sp, $sp, 0x50
}