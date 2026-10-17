void func_00559e90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00559e90: addiu $sp, $sp, -0x20
    at = 0x64 << 16;                                            // 0x00559e94: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x00559e98: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x00559e9c: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x559f10;                           // 0x00559ea0: bnez $v0, 0x559f10
    a0 = 0x15;                                                  // 0x00559ea4: addiu $a0, $zero, 0x15
    a0 = sp + 0x1c;                                             // 0x00559ea8: addiu $a0, $sp, 0x1c
    func_0055e3d0();  // 55e3d0                                 // 0x00559eac: jal 0x55e3d0
    a1 = sp + 0x1f;                                             // 0x00559eb0: addiu $a1, $sp, 0x1f
    a2 = *(uint16_t*)((sp) + 0x1c);                             // 0x00559eb4: lhu $a2, 0x1c($sp)
    a1 = 0x164;                                                 // 0x00559eb8: addiu $a1, $zero, 0x164
    a0 = 0x64 << 16;                                            // 0x00559ebc: lui $a0, 0x64
    v1 = 0x64 << 16;                                            // 0x00559ec0: lui $v1, 0x64
    v0 = 0x64 << 16;                                            // 0x00559ec4: lui $v0, 0x64
    a0 = 0x0063d1ec;  // a0 + -0x2e14                           // 0x00559ec8: addiu $a0, $a0, -0x2e14
    v1 = 0x0063d200;  // v1 + -0x2e00                           // 0x00559ecc: addiu $v1, $v1, -0x2e00
    v0 = 0x0063d1e4;  // v0 + -0x2e1c                           // 0x00559ed0: addiu $v0, $v0, -0x2e1c
    at = 0x64 << 16;                                            // 0x00559ed4: lui $at, 0x64
    a3 = lo = (uint64_t)a2 * a1; hi = high32;                   // 0x00559ed8: mult $a3, $a2, $a1
    a1 = a0 + a3;                                               // 0x00559edc: addu $a1, $a0, $a3
    a0 = v1 + a3;                                               // 0x00559ee0: addu $a0, $v1, $a3
    *(uint16_t*)(a1) = a2;                                      // 0x00559ee4: sh $a2, 0($a1)
    v1 = v0 + a3;                                               // 0x00559ee8: addu $v1, $v0, $a3
    v0 = *(uint8_t*)((sp) + 0x1f);                              // 0x00559eec: lbu $v0, 0x1f($sp)
    *(uint8_t*)(a0) = v0;                                       // 0x00559ef0: sb $v0, 0($a0)
    g_006411e4 = a2;  // Global at 0x006411e4                   // 0x00559ef4: sh $a2, 0x11e4($at)
    at = 0x64 << 16;                                            // 0x00559ef8: lui $at, 0x64
    g_006411f8 = v0;  // Global at 0x006411f8                   // 0x00559efc: sb $v0, 0x11f8($at)
    v0 = *(int32_t*)(v1);                                       // 0x00559f00: lw $v0, 0($v1)
    v0 = v0 | 2;                                                // 0x00559f04: ori $v0, $v0, 2
    *(uint32_t*)(v1) = v0;                                      // 0x00559f08: sw $v0, 0($v1)
    a0 = 0x15;                                                  // 0x00559f0c: addiu $a0, $zero, 0x15
label_0x559f10:
    func_005578f0();  // 5578f0                                 // 0x00559f10: jal 0x5578f0
    /* nop */                                                   // 0x00559f14: nop 
    ra = *(int64_t*)(sp);                                       // 0x00559f18: ld $ra, 0($sp)
    return;                                                     // 0x00559f1c: jr $ra
    sp = sp + 0x20;                                             // 0x00559f20: addiu $sp, $sp, 0x20
}