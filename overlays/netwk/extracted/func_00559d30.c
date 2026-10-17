void func_00559d30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00559d30: addiu $sp, $sp, -0x20
    at = 0x64 << 16;                                            // 0x00559d34: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x00559d38: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x00559d3c: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x559dd0;                           // 0x00559d40: bnez $v0, 0x559dd0
    a0 = 0x14;                                                  // 0x00559d44: addiu $a0, $zero, 0x14
    a0 = 2;                                                     // 0x00559d48: addiu $a0, $zero, 2
    a1 = sp + 0x1e;                                             // 0x00559d4c: addiu $a1, $sp, 0x1e
    func_0055e350();  // 55e350                                 // 0x00559d50: jal 0x55e350
    a2 = sp + 0x18;                                             // 0x00559d54: addiu $a2, $sp, 0x18
    a3 = *(uint16_t*)((sp) + 0x1e);                             // 0x00559d58: lhu $a3, 0x1e($sp)
    a2 = 0x164;                                                 // 0x00559d5c: addiu $a2, $zero, 0x164
    a1 = 0x64 << 16;                                            // 0x00559d60: lui $a1, 0x64
    a0 = 0x64 << 16;                                            // 0x00559d64: lui $a0, 0x64
    v1 = 0x64 << 16;                                            // 0x00559d68: lui $v1, 0x64
    v0 = 0x64 << 16;                                            // 0x00559d6c: lui $v0, 0x64
    a1 = 0x0063d1ec;  // a1 + -0x2e14                           // 0x00559d70: addiu $a1, $a1, -0x2e14
    a0 = 0x0063d1ee;  // a0 + -0x2e12                           // 0x00559d74: addiu $a0, $a0, -0x2e12
    v1 = 0x0063d1f0;  // v1 + -0x2e10                           // 0x00559d78: addiu $v1, $v1, -0x2e10
    v0 = 0x0063d1e4;  // v0 + -0x2e1c                           // 0x00559d7c: addiu $v0, $v0, -0x2e1c
    at = 0x64 << 16;                                            // 0x00559d80: lui $at, 0x64
    t0 = lo = (uint64_t)a3 * a2; hi = high32;                   // 0x00559d84: mult $t0, $a3, $a2
    a2 = a1 + t0;                                               // 0x00559d88: addu $a2, $a1, $t0
    *(uint16_t*)(a2) = a3;                                      // 0x00559d8c: sh $a3, 0($a2)
    a1 = a0 + t0;                                               // 0x00559d90: addu $a1, $a0, $t0
    a2 = *(uint16_t*)((sp) + 0x18);                             // 0x00559d94: lhu $a2, 0x18($sp)
    a0 = v1 + t0;                                               // 0x00559d98: addu $a0, $v1, $t0
    v1 = v0 + t0;                                               // 0x00559d9c: addu $v1, $v0, $t0
    *(uint16_t*)(a1) = a2;                                      // 0x00559da0: sh $a2, 0($a1)
    v0 = *(uint16_t*)((sp) + 0x1a);                             // 0x00559da4: lhu $v0, 0x1a($sp)
    *(uint16_t*)(a0) = v0;                                      // 0x00559da8: sh $v0, 0($a0)
    g_006411e4 = a3;  // Global at 0x006411e4                   // 0x00559dac: sh $a3, 0x11e4($at)
    at = 0x64 << 16;                                            // 0x00559db0: lui $at, 0x64
    g_006411e6 = a2;  // Global at 0x006411e6                   // 0x00559db4: sh $a2, 0x11e6($at)
    at = 0x64 << 16;                                            // 0x00559db8: lui $at, 0x64
    g_006411e8 = v0;  // Global at 0x006411e8                   // 0x00559dbc: sh $v0, 0x11e8($at)
    v0 = *(int32_t*)(v1);                                       // 0x00559dc0: lw $v0, 0($v1)
    v0 = v0 | 1;                                                // 0x00559dc4: ori $v0, $v0, 1
    *(uint32_t*)(v1) = v0;                                      // 0x00559dc8: sw $v0, 0($v1)
    a0 = 0x14;                                                  // 0x00559dcc: addiu $a0, $zero, 0x14
label_0x559dd0:
    func_005578f0();  // 5578f0                                 // 0x00559dd0: jal 0x5578f0
    /* nop */                                                   // 0x00559dd4: nop 
    ra = *(int64_t*)(sp);                                       // 0x00559dd8: ld $ra, 0($sp)
    return;                                                     // 0x00559ddc: jr $ra
    sp = sp + 0x20;                                             // 0x00559de0: addiu $sp, $sp, 0x20
}