void func_006b1068() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b1068: addiu $sp, $sp, -0x30
    v0 = 0x73 << 16;                                            // 0x006b106c: lui $v0, 0x73
    *(uint64_t*)(sp) = s0;                                      // 0x006b1070: sd $s0, 0($sp)
    s0 = 0x73 << 16;                                            // 0x006b1074: lui $s0, 0x73
    v1 = g_0072ff2c;  // Global at 0x0072ff2c                   // 0x006b1078: lw $v1, -0xd4($v0)
    v0 = -8;                                                    // 0x006b107c: addiu $v0, $zero, -8
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b1080: sd $s2, 0x10($sp)
    s2 = 0x0072ff30;  // s0 + -0xd0                             // 0x006b1084: addiu $s2, $s0, -0xd0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b1088: sd $s3, 0x18($sp)
    s3 = 1 << 16;                                               // 0x006b108c: lui $s3, 1
    s3 = 0x00010700;  // s3 | 0x700                             // 0x006b1090: ori $s3, $s3, 0x700
    s3 = s3 + s2;                                               // 0x006b1094: addu $s3, $s3, $s2
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b1098: sd $s1, 8($sp)
    if (v1 == 0) goto label_0x6b11f0;                           // 0x006b109c: beqz $v1, 0x6b11f0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b10a0: sd $ra, 0x20($sp)
    func_00717000();  // 717000                                 // 0x006b10a4: jal 0x717000
    /* nop */                                                   // 0x006b10a8: nop 
    v1 = v0;                                                    // 0x006b10ac: move $v1, $v0
    if (v1 <= 0) goto label_0x6b10e0;                           // 0x006b10b0: blez $v1, 0x6b10e0
    /* nop */                                                   // 0x006b10b4: nop 
    func_007172b8();  // 7172b8                                 // 0x006b10b8: jal 0x7172b8
    /* nop */                                                   // 0x006b10bc: nop 
    v1 = v0;                                                    // 0x006b10c0: move $v1, $v0
    if (v1 < 0) { s0 = *(int64_t*)(sp); goto label_0x6b11f4; }  // 0x006b10c4: bltzl $v1, 0x6b11f4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b10c8: ld $s0, 0($sp)
    if (v1 != 0) goto label_0x6b10e8;                           // 0x006b10cc: bnez $v1, 0x6b10e8
    /* nop */                                                   // 0x006b10d0: nop 
    goto label_0x6b11f0;                                        // 0x006b10d4: b 0x6b11f0
    v0 = -0x194;                                                // 0x006b10d8: addiu $v0, $zero, -0x194
    /* nop */                                                   // 0x006b10dc: nop 
label_0x6b10e0:
    if (v1 < 0) { s0 = *(int64_t*)(sp); goto label_0x6b11f4; }  // 0x006b10e0: bltzl $v1, 0x6b11f4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b10e4: ld $s0, 0($sp)
label_0x6b10e8:
    func_006afc70();  // 6afc70                                 // 0x006b10e8: jal 0x6afc70
    /* nop */                                                   // 0x006b10ec: nop 
    if (v0 != 0) goto label_0x6b1100;                           // 0x006b10f0: bnez $v0, 0x6b1100
    v1 = -0x3801;                                               // 0x006b10f4: addiu $v1, $zero, -0x3801
    goto label_0x6b11f0;                                        // 0x006b10f8: b 0x6b11f0
    v0 = -3;                                                    // 0x006b10fc: addiu $v0, $zero, -3
label_0x6b1100:
    v0 = 1 << 16;                                               // 0x006b1100: lui $v0, 1
    v0 = v0 + s2;                                               // 0x006b1104: addu $v0, $v0, $s2
    v0 = *(int64_t*)((v0) + 0x688);                             // 0x006b1108: ld $v0, 0x688($v0)
    a0 = 0x1000;                                                // 0x006b110c: addiu $a0, $zero, 0x1000
    a1 = -0x701;                                                // 0x006b1110: addiu $a1, $zero, -0x701
    v0 = v0 & v1;                                               // 0x006b1114: and $v0, $v0, $v1
    v0 = v0 | a0;                                               // 0x006b1118: or $v0, $v0, $a0
    v0 = v0 & a1;                                               // 0x006b111c: and $v0, $v0, $a1
    at = 1 << 16;                                               // 0x006b1120: lui $at, 1
    at = at + s2;                                               // 0x006b1124: addu $at, $at, $s2
    func_00717000();  // 717000                                 // 0x006b1128: jal 0x717000
    *(uint64_t*)((at) + 0x688) = v0;                            // 0x006b112c: sd $v0, 0x688($at)
    v1 = v0;                                                    // 0x006b1130: move $v1, $v0
    if (v1 <= 0) goto label_0x6b1178;                           // 0x006b1134: blez $v1, 0x6b1178
    /* nop */                                                   // 0x006b1138: nop 
    v1 = s0 + -0xd0;                                            // 0x006b113c: addiu $v1, $s0, -0xd0
    v0 = 1 << 16;                                               // 0x006b1140: lui $v0, 1
    v0 = v0 + v1;                                               // 0x006b1144: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + 0x6b8);                             // 0x006b1148: lw $v0, 0x6b8($v0)
    v0 = v0 & 1;                                                // 0x006b114c: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6b1180;                           // 0x006b1150: bnez $v0, 0x6b1180
    a0 = 0 | 0x8000;                                            // 0x006b1154: ori $a0, $zero, 0x8000
    v0 = 1 << 16;                                               // 0x006b1158: lui $v0, 1
    v0 = v0 + s2;                                               // 0x006b115c: addu $v0, $v0, $s2
    v0 = *(int64_t*)((v0) + 0x688);                             // 0x006b1160: ld $v0, 0x688($v0)
    v1 = 0xffff << 16;                                          // 0x006b1164: lui $v1, 0xffff
    v1 = 0xffff3fff;  // v1 | 0x3fff                            // 0x006b1168: ori $v1, $v1, 0x3fff
    v0 = v0 & v1;                                               // 0x006b116c: and $v0, $v0, $v1
    goto label_0x6b1198;                                        // 0x006b1170: b 0x6b1198
    v0 = v0 | a0;                                               // 0x006b1174: or $v0, $v0, $a0
label_0x6b1178:
    if (v1 != 0) { s0 = *(int64_t*)(sp); goto label_0x6b11f4; } // 0x006b1178: bnezl $v1, 0x6b11f4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b117c: ld $s0, 0($sp)
label_0x6b1180:
    v0 = 1 << 16;                                               // 0x006b1180: lui $v0, 1
    v0 = v0 + s2;                                               // 0x006b1184: addu $v0, $v0, $s2
    v0 = *(int64_t*)((v0) + 0x688);                             // 0x006b1188: ld $v0, 0x688($v0)
    v1 = 0xffff << 16;                                          // 0x006b118c: lui $v1, 0xffff
    v1 = 0xffff3fff;  // v1 | 0x3fff                            // 0x006b1190: ori $v1, $v1, 0x3fff
    v0 = v0 & v1;                                               // 0x006b1194: and $v0, $v0, $v1
label_0x6b1198:
    at = 1 << 16;                                               // 0x006b1198: lui $at, 1
    at = at + s2;                                               // 0x006b119c: addu $at, $at, $s2
    *(uint64_t*)((at) + 0x688) = v0;                            // 0x006b11a0: sd $v0, 0x688($at)
    s0 = s0 + -0xd0;                                            // 0x006b11a4: addiu $s0, $s0, -0xd0
    s1 = 1;                                                     // 0x006b11a8: addiu $s1, $zero, 1
    a0 = 1 << 16;                                               // 0x006b11ac: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b11b0: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006b11b4: lw $a0, 0x6c8($a0)
    at = 1 << 16;                                               // 0x006b11b8: lui $at, 1
    at = at + s2;                                               // 0x006b11bc: addu $at, $at, $s2
    func_00114320();  // 114320                                 // 0x006b11c0: jal 0x114320
    *(uint32_t*)((at) + 0x6e0) = s1;                            // 0x006b11c4: sw $s1, 0x6e0($at)
    v1 = 3;                                                     // 0x006b11c8: addiu $v1, $zero, 3
    a0 = 1 << 16;                                               // 0x006b11cc: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b11d0: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006b11d4: lw $a0, 0x6c8($a0)
    *(uint32_t*)(s3) = v1;                                      // 0x006b11d8: sw $v1, 0($s3)
    func_00114300();  // 114300                                 // 0x006b11dc: jal 0x114300
    *(uint32_t*)((s3) + 8) = s1;                                // 0x006b11e0: sw $s1, 8($s3)
    func_006afc90();  // 6afc90                                 // 0x006b11e4: jal 0x6afc90
    /* nop */                                                   // 0x006b11e8: nop 
    v0 = 0;                                                     // 0x006b11ec: move $v0, $zero
label_0x6b11f0:
    s0 = *(int64_t*)(sp);                                       // 0x006b11f0: ld $s0, 0($sp)
label_0x6b11f4:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b11f4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b11f8: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b11fc: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b1200: ld $ra, 0x20($sp)
    return;                                                     // 0x006b1204: jr $ra
    sp = sp + 0x30;                                             // 0x006b1208: addiu $sp, $sp, 0x30
}