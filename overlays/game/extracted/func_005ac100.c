/** @category game/entity @status complete @author caprado */
void func_005ac100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024af4c;  // Global at 0x0024af4c (gp-0x61a4)       // 0x005ac100: lh $v1, -0x61a4($gp)
    at = (v1 < 0x20) ? 1 : 0;                                   // 0x005ac104: slti $at, $v1, 0x20
    if (at == 0) goto label_0x5ac14c;                           // 0x005ac108: beqz $at, 0x5ac14c
    t0 = v1 << 3;                                               // 0x005ac10c: sll $t0, $v1, 3
    v1 = 0x38 << 16;                                            // 0x005ac110: lui $v1, 0x38
    v1 = 0x00387dd4;  // v1 + 0x7dd4                            // 0x005ac114: addiu $v1, $v1, 0x7dd4
    a3 = v1 + t0;                                               // 0x005ac118: addu $a3, $v1, $t0
    v1 = 0x38 << 16;                                            // 0x005ac11c: lui $v1, 0x38
    *(uint32_t*)(a3) = a0;                                      // 0x005ac120: sw $a0, 0($a3)
    v1 = 0x00387dd0;  // v1 + 0x7dd0                            // 0x005ac124: addiu $v1, $v1, 0x7dd0
    v1 = v1 + t0;                                               // 0x005ac128: addu $v1, $v1, $t0
    *(uint16_t*)(v1) = a2;                                      // 0x005ac12c: sh $a2, 0($v1)
    v1 = 0x38 << 16;                                            // 0x005ac130: lui $v1, 0x38
    v1 = 0x00387dd2;  // v1 + 0x7dd2                            // 0x005ac134: addiu $v1, $v1, 0x7dd2
    v1 = v1 + t0;                                               // 0x005ac138: addu $v1, $v1, $t0
    *(uint16_t*)(v1) = a1;                                      // 0x005ac13c: sh $a1, 0($v1)
    v1 = g_0024af4c;  // Global at 0x0024af4c (gp-0x61a4)       // 0x005ac140: lh $v1, -0x61a4($gp)
    v1 = v1 + 1;                                                // 0x005ac144: addiu $v1, $v1, 1
    g_0024af4c = v1;  // Global at 0x0024af4c (gp-0x61a4)       // 0x005ac148: sh $v1, -0x61a4($gp)
label_0x5ac14c:
    return;                                                     // 0x005ac14c: jr $ra
}