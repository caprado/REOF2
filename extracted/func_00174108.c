void func_00174108() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 8);                                 // 0x00174108: lw $v0, 8($a0)
    t4 = a2 + a3;                                               // 0x0017410c: addu $t4, $a2, $a3
    t3 = *(int32_t*)((a0) + 4);                                 // 0x00174110: lw $t3, 4($a0)
    t2 = 0;                                                     // 0x00174114: move $t2, $zero
    if (v0 <= 0) goto label_0x1741d0;                           // 0x00174118: blez $v0, 0x1741d0
    t1 = *(int32_t*)((a0) + 0x10);                              // 0x0017411c: lw $t1, 0x10($a0)
    t7 = *(int32_t*)(a0);                                       // 0x00174120: lw $t7, 0($a0)
    a2 = ((unsigned)a1 < (unsigned)a2) ? 1 : 0;                 // 0x00174124: sltu $a2, $a1, $a2
    t6 = v0;                                                    // 0x00174128: move $t6, $v0
    t5 = ((unsigned)a1 < (unsigned)t4) ? 1 : 0;                 // 0x0017412c: sltu $t5, $a1, $t4
    v0 = t1 << 1;                                               // 0x00174130: sll $v0, $t1, 1
    /* nop */                                                   // 0x00174134: nop 
label_0x174138:
    v0 = v0 + t1;                                               // 0x00174138: addu $v0, $v0, $t1
    v0 = v0 << 2;                                               // 0x0017413c: sll $v0, $v0, 2
    v0 = t7 + v0;                                               // 0x00174140: addu $v0, $t7, $v0
    v1 = *(int32_t*)((v0) + 4);                                 // 0x00174144: lw $v1, 4($v0)
    a0 = *(int32_t*)((v0) + 8);                                 // 0x00174148: lw $a0, 8($v0)
    t0 = ((unsigned)a1 < (unsigned)v1) ? 1 : 0;                 // 0x0017414c: sltu $t0, $a1, $v1
    a0 = v1 + a0;                                               // 0x00174150: addu $a0, $v1, $a0
    v0 = ((unsigned)t4 < (unsigned)a0) ? 1 : 0;                 // 0x00174154: sltu $v0, $t4, $a0
    if (v0 != 0) goto label_0x174180;                           // 0x00174158: bnez $v0, 0x174180
    v1 = t0;                                                    // 0x0017415c: move $v1, $t0
    if (t0 != 0) goto label_0x1741ac;                           // 0x00174160: bnez $t0, 0x1741ac
    v0 = t1 + 1;                                                // 0x00174164: addiu $v0, $t1, 1
    v0 = ((unsigned)a1 < (unsigned)a0) ? 1 : 0;                 // 0x00174168: sltu $v0, $a1, $a0
    if (v0 == 0) { v0 = t1 + 1; goto label_0x1741ac; }          // 0x0017416c: beqzl $v0, 0x1741ac
    /* (delay slot executed only when the branch above is taken) */  // 0x00174170: addiu $v0, $t1, 1
label_0x174174:
    return;                                                     // 0x00174174: jr $ra
    v0 = t2;                                                    // 0x00174178: move $v0, $t2
    /* nop */                                                   // 0x0017417c: nop 
label_0x174180:
    if (v1 != 0) goto label_0x174190;                           // 0x00174180: bnez $v1, 0x174190
    /* nop */                                                   // 0x00174184: nop 
    if (t5 != 0) goto label_0x174174;                           // 0x00174188: bnez $t5, 0x174174
    /* nop */                                                   // 0x0017418c: nop 
label_0x174190:
    if (a2 != 0) goto label_0x1741ac;                           // 0x00174190: bnez $a2, 0x1741ac
    v0 = t1 + 1;                                                // 0x00174194: addiu $v0, $t1, 1
    v0 = a0 - a3;                                               // 0x00174198: subu $v0, $a0, $a3
    v0 = ((unsigned)a1 < (unsigned)v0) ? 1 : 0;                 // 0x0017419c: sltu $v0, $a1, $v0
    if (v0 != 0) goto label_0x174174;                           // 0x001741a0: bnez $v0, 0x174174
    /* nop */                                                   // 0x001741a4: nop 
    v0 = t1 + 1;                                                // 0x001741a8: addiu $v0, $t1, 1
label_0x1741ac:
    v1 = (v0 < t3) ? 1 : 0;                                     // 0x001741ac: slt $v1, $v0, $t3
    if (v1 != 0) goto label_0x1741c0;                           // 0x001741b0: bnez $v1, 0x1741c0
    t2 = t2 + 1;                                                // 0x001741b4: addiu $t2, $t2, 1
    v0 = t1 - t3;                                               // 0x001741b8: subu $v0, $t1, $t3
    v0 = v0 + 1;                                                // 0x001741bc: addiu $v0, $v0, 1
label_0x1741c0:
    t1 = v0;                                                    // 0x001741c0: move $t1, $v0
    v0 = (t2 < t6) ? 1 : 0;                                     // 0x001741c4: slt $v0, $t2, $t6
    if (v0 != 0) { v0 = t1 << 1; goto label_0x174138; }         // 0x001741c8: bnezl $v0, 0x174138
    /* (delay slot executed only when the branch above is taken) */  // 0x001741cc: sll $v0, $t1, 1
label_0x1741d0:
    return;                                                     // 0x001741d0: jr $ra
    v0 = -1;                                                    // 0x001741d4: addiu $v0, $zero, -1
}