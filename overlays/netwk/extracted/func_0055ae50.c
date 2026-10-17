void func_0055ae50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055ae50: addiu $sp, $sp, -0x20
    at = 0x64 << 16;                                            // 0x0055ae54: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x0055ae58: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055ae5c: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55aec8;                           // 0x0055ae60: bnez $v0, 0x55aec8
    a0 = 0x29;                                                  // 0x0055ae64: addiu $a0, $zero, 0x29
    a0 = sp + 0x1e;                                             // 0x0055ae68: addiu $a0, $sp, 0x1e
    func_005585c0();  // 5585c0                                 // 0x0055ae6c: jal 0x5585c0
    a1 = sp + 0x18;                                             // 0x0055ae70: addiu $a1, $sp, 0x18
    a2 = *(uint16_t*)((sp) + 0x1e);                             // 0x0055ae74: lhu $a2, 0x1e($sp)
    a1 = 0x164;                                                 // 0x0055ae78: addiu $a1, $zero, 0x164
    a0 = 0x64 << 16;                                            // 0x0055ae7c: lui $a0, 0x64
    v1 = 0x64 << 16;                                            // 0x0055ae80: lui $v1, 0x64
    v0 = 0x64 << 16;                                            // 0x0055ae84: lui $v0, 0x64
    a0 = 0x0063e6c8;  // a0 + -0x1938                           // 0x0055ae88: addiu $a0, $a0, -0x1938
    v1 = 0x0063e6c4;  // v1 + -0x193c                           // 0x0055ae8c: addiu $v1, $v1, -0x193c
    v0 = 0x0063e6c0;  // v0 + -0x1940                           // 0x0055ae90: addiu $v0, $v0, -0x1940
    at = 0x64 << 16;                                            // 0x0055ae94: lui $at, 0x64
    a3 = lo = (uint64_t)a2 * a1; hi = high32;                   // 0x0055ae98: mult $a3, $a2, $a1
    a1 = a0 + a3;                                               // 0x0055ae9c: addu $a1, $a0, $a3
    a0 = v1 + a3;                                               // 0x0055aea0: addu $a0, $v1, $a3
    *(uint16_t*)(a1) = a2;                                      // 0x0055aea4: sh $a2, 0($a1)
    v1 = v0 + a3;                                               // 0x0055aea8: addu $v1, $v0, $a3
    v0 = *(int32_t*)((sp) + 0x18);                              // 0x0055aeac: lw $v0, 0x18($sp)
    *(uint32_t*)(a0) = v0;                                      // 0x0055aeb0: sw $v0, 0($a0)
    g_006411e4 = a2;  // Global at 0x006411e4                   // 0x0055aeb4: sh $a2, 0x11e4($at)
    v0 = *(int32_t*)(v1);                                       // 0x0055aeb8: lw $v0, 0($v1)
    v0 = v0 | 0x80;                                             // 0x0055aebc: ori $v0, $v0, 0x80
    *(uint32_t*)(v1) = v0;                                      // 0x0055aec0: sw $v0, 0($v1)
    a0 = 0x29;                                                  // 0x0055aec4: addiu $a0, $zero, 0x29
label_0x55aec8:
    func_005578f0();  // 5578f0                                 // 0x0055aec8: jal 0x5578f0
    /* nop */                                                   // 0x0055aecc: nop 
    ra = *(int64_t*)(sp);                                       // 0x0055aed0: ld $ra, 0($sp)
    return;                                                     // 0x0055aed4: jr $ra
    sp = sp + 0x20;                                             // 0x0055aed8: addiu $sp, $sp, 0x20
}