void func_005d10d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005d10d0: addiu $sp, $sp, -0x10
    at = 0x63 << 16;                                            // 0x005d10d4: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005d10d8: sd $ra, 0($sp)
    v1 = 4;                                                     // 0x005d10dc: addiu $v1, $zero, 4
    a1 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005d10e0: lb $a1, -0x2210($at)
    if (a1 != v1) goto label_0x5d10fc;                          // 0x005d10e4: bne $a1, $v1, 0x5d10fc
    /* nop */                                                   // 0x005d10e8: nop 
    func_00549300();  // 549300                                 // 0x005d10ec: jal 0x549300
    /* nop */                                                   // 0x005d10f0: nop 
    goto label_0x5d1184;                                        // 0x005d10f4: b 0x5d1184
    ra = *(int64_t*)(sp);                                       // 0x005d10f8: ld $ra, 0($sp)
label_0x5d10fc:
    v1 = *(int8_t*)((a0) + 4);                                  // 0x005d10fc: lb $v1, 4($a0)
    a1 = 1;                                                     // 0x005d1100: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x5d1138;                          // 0x005d1104: beq $v1, $a1, 0x5d1138
    /* nop */                                                   // 0x005d1108: nop 
    if (v1 == 0) goto label_0x5d111c;                           // 0x005d110c: beqz $v1, 0x5d111c
    /* nop */                                                   // 0x005d1110: nop 
    goto label_0x5d1180;                                        // 0x005d1114: b 0x5d1180
    /* nop */                                                   // 0x005d1118: nop 
label_0x5d111c:
    v0 = 0x15e;                                                 // 0x005d111c: addiu $v0, $zero, 0x15e
    v1 = 0x195;                                                 // 0x005d1120: addiu $v1, $zero, 0x195
    *(uint16_t*)((a0) + 0x26) = v0;                             // 0x005d1124: sh $v0, 0x26($a0)
    *(uint16_t*)((a0) + 0x28) = v1;                             // 0x005d1128: sh $v1, 0x28($a0)
    v0 = -0x1a;                                                 // 0x005d112c: addiu $v0, $zero, -0x1a
    *(uint8_t*)((a0) + 1) = a1;                                 // 0x005d1130: sb $a1, 1($a0)
    *(uint32_t*)((a0) + 0x34) = v0;                             // 0x005d1134: sw $v0, 0x34($a0)
label_0x5d1138:
    func_005460a0();  // 5460a0                                 // 0x005d1138: jal 0x5460a0
    a0 = 0x12;                                                  // 0x005d113c: addiu $a0, $zero, 0x12
    func_00546080();  // 546080                                 // 0x005d1140: jal 0x546080
    a0 = 0;                                                     // 0x005d1144: move $a0, $zero
    at = 0x5e << 16;                                            // 0x005d1148: lui $at, 0x5e
    a0 = 0x50;                                                  // 0x005d114c: addiu $a0, $zero, 0x50
    v0 = g_005dced0;  // Global at 0x005dced0                   // 0x005d1150: lw $v0, -0x3130($at)
    a1 = 0x198;                                                 // 0x005d1154: addiu $a1, $zero, 0x198
    a3 = *(int32_t*)(v0);                                       // 0x005d1158: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005d115c: jal 0x545fa0
    a2 = 2;                                                     // 0x005d1160: addiu $a2, $zero, 2
    at = 0x5e << 16;                                            // 0x005d1164: lui $at, 0x5e
    a0 = 0x176;                                                 // 0x005d1168: addiu $a0, $zero, 0x176
    v0 = g_005dced4;  // Global at 0x005dced4                   // 0x005d116c: lw $v0, -0x312c($at)
    a1 = 0x198;                                                 // 0x005d1170: addiu $a1, $zero, 0x198
    a3 = *(int32_t*)(v0);                                       // 0x005d1174: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005d1178: jal 0x545fa0
    a2 = 2;                                                     // 0x005d117c: addiu $a2, $zero, 2
label_0x5d1180:
    ra = *(int64_t*)(sp);                                       // 0x005d1180: ld $ra, 0($sp)
label_0x5d1184:
    return;                                                     // 0x005d1184: jr $ra
    sp = sp + 0x10;                                             // 0x005d1188: addiu $sp, $sp, 0x10
}