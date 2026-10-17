void func_0055ee90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055ee90: addiu $sp, $sp, -0x20
    at = 0x64 << 16;                                            // 0x0055ee94: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x0055ee98: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055ee9c: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55ef38;                           // 0x0055eea0: bnez $v0, 0x55ef38
    a0 = 0x21;                                                  // 0x0055eea4: addiu $a0, $zero, 0x21
    a1 = 0x67 << 16;                                            // 0x0055eea8: lui $a1, 0x67
    a0 = sp + 0x1e;                                             // 0x0055eeac: addiu $a0, $sp, 0x1e
    func_005582f0();  // 5582f0                                 // 0x0055eeb0: jal 0x5582f0
    a1 = 0x00671c50;  // a1 + 0x1c50                            // 0x0055eeb4: addiu $a1, $a1, 0x1c50
    a2 = *(uint16_t*)((sp) + 0x1e);                             // 0x0055eeb8: lhu $a2, 0x1e($sp)
    a1 = v0;                                                    // 0x0055eebc: move $a1, $v0
    v1 = 0x63 << 16;                                            // 0x0055eec0: lui $v1, 0x63
    a0 = 0x164;                                                 // 0x0055eec4: addiu $a0, $zero, 0x164
    v1 = 0x00637cc0;  // v1 + 0x7cc0                            // 0x0055eec8: addiu $v1, $v1, 0x7cc0
    v0 = a2 + -1;                                               // 0x0055eecc: addiu $v0, $a2, -1
    v0 = lo = (uint64_t)v0 * a0; hi = high32;                   // 0x0055eed0: mult $v0, $v0, $a0
    v0 = v1 + v0;                                               // 0x0055eed4: addu $v0, $v1, $v0
    func_005582f0();  // 5582f0                                 // 0x0055eed8: jal 0x5582f0
    a0 = v0 + 0x6b7c;                                           // 0x0055eedc: addiu $a0, $v0, 0x6b7c
    a0 = *(uint16_t*)((sp) + 0x1e);                             // 0x0055eee0: lhu $a0, 0x1e($sp)
    a1 = v0;                                                    // 0x0055eee4: move $a1, $v0
    v0 = 0x63 << 16;                                            // 0x0055eee8: lui $v0, 0x63
    v1 = 0x164;                                                 // 0x0055eeec: addiu $v1, $zero, 0x164
    v0 = 0x00637cc0;  // v0 + 0x7cc0                            // 0x0055eef0: addiu $v0, $v0, 0x7cc0
    a0 = a0 + -1;                                               // 0x0055eef4: addiu $a0, $a0, -1
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x0055eef8: mult $v1, $a0, $v1
    v0 = v0 + v1;                                               // 0x0055eefc: addu $v0, $v0, $v1
    func_005582f0();  // 5582f0                                 // 0x0055ef00: jal 0x5582f0
    a0 = v0 + 0x6b7e;                                           // 0x0055ef04: addiu $a0, $v0, 0x6b7e
    a0 = *(uint16_t*)((sp) + 0x1e);                             // 0x0055ef08: lhu $a0, 0x1e($sp)
    v1 = 0x164;                                                 // 0x0055ef0c: addiu $v1, $zero, 0x164
    v0 = 0x64 << 16;                                            // 0x0055ef10: lui $v0, 0x64
    at = 0x64 << 16;                                            // 0x0055ef14: lui $at, 0x64
    v0 = 0x0063e6c0;  // v0 + -0x1940                           // 0x0055ef18: addiu $v0, $v0, -0x1940
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x0055ef1c: mult $v1, $a0, $v1
    v1 = v0 + v1;                                               // 0x0055ef20: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x0055ef24: lw $v0, 0($v1)
    v0 = v0 | 0x40;                                             // 0x0055ef28: ori $v0, $v0, 0x40
    *(uint32_t*)(v1) = v0;                                      // 0x0055ef2c: sw $v0, 0($v1)
    g_006411e4 = a0;  // Global at 0x006411e4                   // 0x0055ef30: sh $a0, 0x11e4($at)
    a0 = 0x21;                                                  // 0x0055ef34: addiu $a0, $zero, 0x21
label_0x55ef38:
    func_005578f0();  // 5578f0                                 // 0x0055ef38: jal 0x5578f0
    /* nop */                                                   // 0x0055ef3c: nop 
    ra = *(int64_t*)(sp);                                       // 0x0055ef40: ld $ra, 0($sp)
    return;                                                     // 0x0055ef44: jr $ra
    sp = sp + 0x20;                                             // 0x0055ef48: addiu $sp, $sp, 0x20
}