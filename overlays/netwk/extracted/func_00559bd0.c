void func_00559bd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x60;                                            // 0x00559bd0: addiu $sp, $sp, -0x60
    at = 0x64 << 16;                                            // 0x00559bd4: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x00559bd8: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x00559bdc: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x559c74;                           // 0x00559be0: bnez $v0, 0x559c74
    a0 = 0x13;                                                  // 0x00559be4: addiu $a0, $zero, 0x13
    a0 = sp + 0x5e;                                             // 0x00559be8: addiu $a0, $sp, 0x5e
    func_0055e310();  // 55e310                                 // 0x00559bec: jal 0x55e310
    a1 = sp + 0x10;                                             // 0x00559bf0: addiu $a1, $sp, 0x10
    t0 = *(uint16_t*)((sp) + 0x5e);                             // 0x00559bf4: lhu $t0, 0x5e($sp)
    a0 = 0x164;                                                 // 0x00559bf8: addiu $a0, $zero, 0x164
    v0 = 0x63 << 16;                                            // 0x00559bfc: lui $v0, 0x63
    a2 = 0x64 << 16;                                            // 0x00559c00: lui $a2, 0x64
    v0 = 0x00637cc0;  // v0 + 0x7cc0                            // 0x00559c04: addiu $v0, $v0, 0x7cc0
    a2 = 0x0063d1ec;  // a2 + -0x2e14                           // 0x00559c08: addiu $a2, $a2, -0x2e14
    a1 = sp + 0x10;                                             // 0x00559c0c: addiu $a1, $sp, 0x10
    a3 = lo = (uint64_t)t0 * a0; hi = high32;                   // 0x00559c10: mult $a3, $t0, $a0
    v1 = t0 + -1;                                               // 0x00559c14: addiu $v1, $t0, -1
    v1 = lo1 = (uint64_t)v1 * a0; hi1 = high32;                 // 0x00559c18: mult1 $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x00559c1c: addu $v0, $v0, $v1
    a0 = v0 + 0x56a6;                                           // 0x00559c20: addiu $a0, $v0, 0x56a6
    v0 = a2 + a3;                                               // 0x00559c24: addu $v0, $a2, $a3
    func_0010ac68();  // 10ac68                                 // 0x00559c28: jal 0x10ac68
    *(uint16_t*)(v0) = t0;                                      // 0x00559c2c: sh $t0, 0($v0)
    v0 = *(uint16_t*)((sp) + 0x5e);                             // 0x00559c30: lhu $v0, 0x5e($sp)
    a0 = 0x64 << 16;                                            // 0x00559c34: lui $a0, 0x64
    at = 0x64 << 16;                                            // 0x00559c38: lui $at, 0x64
    a0 = 0x006411fa;  // a0 + 0x11fa                            // 0x00559c3c: addiu $a0, $a0, 0x11fa
    a1 = sp + 0x10;                                             // 0x00559c40: addiu $a1, $sp, 0x10
    func_0010ac68();  // 10ac68                                 // 0x00559c44: jal 0x10ac68
    g_006411e4 = v0;  // Global at 0x006411e4                   // 0x00559c48: sh $v0, 0x11e4($at)
    a0 = *(uint16_t*)((sp) + 0x5e);                             // 0x00559c4c: lhu $a0, 0x5e($sp)
    v1 = 0x164;                                                 // 0x00559c50: addiu $v1, $zero, 0x164
    v0 = 0x64 << 16;                                            // 0x00559c54: lui $v0, 0x64
    v0 = 0x0063d1e4;  // v0 + -0x2e1c                           // 0x00559c58: addiu $v0, $v0, -0x2e1c
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x00559c5c: mult $v1, $a0, $v1
    v1 = v0 + v1;                                               // 0x00559c60: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x00559c64: lw $v0, 0($v1)
    v0 = v0 | 4;                                                // 0x00559c68: ori $v0, $v0, 4
    *(uint32_t*)(v1) = v0;                                      // 0x00559c6c: sw $v0, 0($v1)
    a0 = 0x13;                                                  // 0x00559c70: addiu $a0, $zero, 0x13
label_0x559c74:
    func_005578f0();  // 5578f0                                 // 0x00559c74: jal 0x5578f0
    /* nop */                                                   // 0x00559c78: nop 
    ra = *(int64_t*)(sp);                                       // 0x00559c7c: ld $ra, 0($sp)
    return;                                                     // 0x00559c80: jr $ra
    sp = sp + 0x60;                                             // 0x00559c84: addiu $sp, $sp, 0x60
}