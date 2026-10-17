void func_006e1080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e1080: addiu $sp, $sp, -0x40
    at = 0x49 << 16;                                            // 0x006e1084: lui $at, 0x49
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006e1088: sd $ra, 0x30($sp)
    v1 = 0x400 << 16;                                           // 0x006e108c: lui $v1, 0x400
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006e1090: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e1094: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006e1098: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x006e109c: sq $s0, 0($sp)
    a0 = 0x48 << 16;                                            // 0x006e10a0: lui $a0, 0x48
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x006e10a4: lbu $a2, 0x12bd($at)
    s1 = 0x47 << 16;                                            // 0x006e10a8: lui $s1, 0x47
    a0 = 0x0047c8e8;  // a0 + -0x3718                           // 0x006e10ac: addiu $a0, $a0, -0x3718
    s1 = 0x004747e0;  // s1 + 0x47e0                            // 0x006e10b0: addiu $s1, $s1, 0x47e0
    a1 = a2 << 4;                                               // 0x006e10b4: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006e10b8: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006e10bc: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x006e10c0: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x006e10c4: lw $a0, 0($a0)
    v1 = a0 & v1;                                               // 0x006e10c8: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x6e10f4;                           // 0x006e10cc: bnez $v1, 0x6e10f4
    s0 = s2 + 0x60;                                             // 0x006e10d0: addiu $s0, $s2, 0x60
    at = 0x49 << 16;                                            // 0x006e10d4: lui $at, 0x49
    v1 = g_004912be;  // Global at 0x004912be                   // 0x006e10d8: lbu $v1, 0x12be($at)
    if (v1 != 0) goto label_0x6e10f8;                           // 0x006e10dc: bnez $v1, 0x6e10f8
    v1 = 2;                                                     // 0x006e10e0: addiu $v1, $zero, 2
    v1 = 0x800 << 16;                                           // 0x006e10e4: lui $v1, 0x800
    v1 = a0 & v1;                                               // 0x006e10e8: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x6e10fc;                           // 0x006e10ec: beqz $v1, 0x6e10fc
    /* nop */                                                   // 0x006e10f0: nop 
label_0x6e10f4:
    v1 = 2;                                                     // 0x006e10f4: addiu $v1, $zero, 2
label_0x6e10f8:
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x006e10f8: sb $v1, 4($s2)
label_0x6e10fc:
    a0 = *(int8_t*)((s2) + 4);                                  // 0x006e10fc: lb $a0, 4($s2)
    v1 = 2;                                                     // 0x006e1100: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6e11f8;                          // 0x006e1104: beq $a0, $v1, 0x6e11f8
    v1 = 1;                                                     // 0x006e1108: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6e11a4;                          // 0x006e110c: beq $a0, $v1, 0x6e11a4
    /* nop */                                                   // 0x006e1110: nop 
    if (a0 == 0) goto label_0x6e1124;                           // 0x006e1114: beqz $a0, 0x6e1124
    /* nop */                                                   // 0x006e1118: nop 
    goto label_0x6e1214;                                        // 0x006e111c: b 0x6e1214
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e1120: ld $ra, 0x30($sp)
label_0x6e1124:
    v0 = a0 + 1;                                                // 0x006e1124: addiu $v0, $a0, 1
    a0 = 3;                                                     // 0x006e1128: addiu $a0, $zero, 3
    func_00550790();  // 550790                                 // 0x006e112c: jal 0x550790
    *(uint8_t*)((s2) + 4) = v0;                                 // 0x006e1130: sb $v0, 4($s2)
    v0 = v0 & 0xff;                                             // 0x006e1134: andi $v0, $v0, 0xff
    a0 = 4;                                                     // 0x006e1138: addiu $a0, $zero, 4
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e113c: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e1140: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e1144: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e1148: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e114c: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e1150: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e1154: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e1158: andi $v0, $v0, 0xff
    a1 = 0x6e << 16;                                            // 0x006e115c: lui $a1, 0x6e
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e1160: sw $v0, 0x1c($s0)
    a0 = s2;                                                    // 0x006e1164: move $a0, $s2
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e1168: lw $v0, 0x1c($s0)
    a1 = 0x006e5550;  // a1 + 0x5550                            // 0x006e116c: addiu $a1, $a1, 0x5550
    v1 = v0 + s1;                                               // 0x006e1170: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e1174: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e1178: andi $v0, $v0, 0x7f
    func_00545910();  // 545910                                 // 0x006e117c: jal 0x545910
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e1180: sb $v0, 0x8a0($v1)
    if (v0 == 0) goto label_0x6e1198;                           // 0x006e1184: beqz $v0, 0x6e1198
    s1 = v0;                                                    // 0x006e1188: move $s1, $v0
    func_00550790();  // 550790                                 // 0x006e118c: jal 0x550790
    a0 = 4;                                                     // 0x006e1190: addiu $a0, $zero, 4
    *(uint8_t*)((s1) + 6) = v0;                                 // 0x006e1194: sb $v0, 6($s1)
label_0x6e1198:
    v1 = 8;                                                     // 0x006e1198: addiu $v1, $zero, 8
    goto label_0x6e1210;                                        // 0x006e119c: b 0x6e1210
    *(uint16_t*)((s0) + 0x18) = v1;                             // 0x006e11a0: sh $v1, 0x18($s0)
label_0x6e11a4:
    v1 = *(uint16_t*)((s0) + 0x18);                             // 0x006e11a4: lhu $v1, 0x18($s0)
    v1 = v1 + -1;                                               // 0x006e11a8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x18) = v1;                             // 0x006e11ac: sh $v1, 0x18($s0)
    v1 = v1 & 0xffff;                                           // 0x006e11b0: andi $v1, $v1, 0xffff
    if (v1 != 0) goto label_0x6e1210;                           // 0x006e11b4: bnez $v1, 0x6e1210
    at = 0x31 << 16;                                            // 0x006e11b8: lui $at, 0x31
    v0 = 0x72 << 16;                                            // 0x006e11bc: lui $v0, 0x72
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x006e11c0: lhu $v1, 0x37ba($at)
    v0 = 0x00718750;  // v0 + -0x78b0                           // 0x006e11c4: addiu $v0, $v0, -0x78b0
    a0 = 0;                                                     // 0x006e11c8: move $a0, $zero
    v1 = v1 << 2;                                               // 0x006e11cc: sll $v1, $v1, 2
    at = 0x49 << 16;                                            // 0x006e11d0: lui $at, 0x49
    v0 = v0 + v1;                                               // 0x006e11d4: addu $v0, $v0, $v1
    a3 = g_004912bd;  // Global at 0x004912bd                   // 0x006e11d8: lbu $a3, 0x12bd($at)
    a2 = *(int32_t*)(v0);                                       // 0x006e11dc: lw $a2, 0($v0)
    func_0058e0a0();  // 58e0a0                                 // 0x006e11e0: jal 0x58e0a0
    a1 = 0x12;                                                  // 0x006e11e4: addiu $a1, $zero, 0x12
    v1 = *(int8_t*)((s2) + 4);                                  // 0x006e11e8: lb $v1, 4($s2)
    v1 = v1 + 1;                                                // 0x006e11ec: addiu $v1, $v1, 1
    goto label_0x6e1210;                                        // 0x006e11f0: b 0x6e1210
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x006e11f4: sb $v1, 4($s2)
label_0x6e11f8:
    a0 = *(int32_t*)((s2) + 0x60);                              // 0x006e11f8: lw $a0, 0x60($s2)
    a2 = *(uint8_t*)((s2) + 0x100);                             // 0x006e11fc: lbu $a2, 0x100($s2)
    func_00543620();  // 543620                                 // 0x006e1200: jal 0x543620
    a1 = 1;                                                     // 0x006e1204: addiu $a1, $zero, 1
    func_0058e1a0();  // 58e1a0                                 // 0x006e1208: jal 0x58e1a0
    a0 = s2;                                                    // 0x006e120c: move $a0, $s2
label_0x6e1210:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e1210: ld $ra, 0x30($sp)
label_0x6e1214:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006e1214: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e1218: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e121c: lq $s0, 0($sp)
    return;                                                     // 0x006e1220: jr $ra
    sp = sp + 0x40;                                             // 0x006e1224: addiu $sp, $sp, 0x40
}