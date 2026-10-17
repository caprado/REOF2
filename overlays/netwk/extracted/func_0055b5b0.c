void func_0055b5b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055b5b0: addiu $sp, $sp, -0x20
    at = 0x64 << 16;                                            // 0x0055b5b4: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x0055b5b8: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055b5bc: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55b620;                           // 0x0055b5c0: bnez $v0, 0x55b620
    a0 = 0x1e;                                                  // 0x0055b5c4: addiu $a0, $zero, 0x1e
    a0 = sp + 0x1c;                                             // 0x0055b5c8: addiu $a0, $sp, 0x1c
    func_00558540();  // 558540                                 // 0x0055b5cc: jal 0x558540
    a1 = sp + 0x1f;                                             // 0x0055b5d0: addiu $a1, $sp, 0x1f
    a2 = *(uint16_t*)((sp) + 0x1c);                             // 0x0055b5d4: lhu $a2, 0x1c($sp)
    a0 = 0x164;                                                 // 0x0055b5d8: addiu $a0, $zero, 0x164
    v1 = 0x64 << 16;                                            // 0x0055b5dc: lui $v1, 0x64
    v0 = 0x64 << 16;                                            // 0x0055b5e0: lui $v0, 0x64
    a1 = *(uint8_t*)((sp) + 0x1f);                              // 0x0055b5e4: lbu $a1, 0x1f($sp)
    v1 = 0x0063e6dd;  // v1 + -0x1923                           // 0x0055b5e8: addiu $v1, $v1, -0x1923
    v0 = 0x0063e6c0;  // v0 + -0x1940                           // 0x0055b5ec: addiu $v0, $v0, -0x1940
    at = 0x64 << 16;                                            // 0x0055b5f0: lui $at, 0x64
    a3 = lo = (uint64_t)a2 * a0; hi = high32;                   // 0x0055b5f4: mult $a3, $a2, $a0
    a0 = v1 + a3;                                               // 0x0055b5f8: addu $a0, $v1, $a3
    v1 = v0 + a3;                                               // 0x0055b5fc: addu $v1, $v0, $a3
    *(uint8_t*)(a0) = a1;                                       // 0x0055b600: sb $a1, 0($a0)
    v0 = *(int32_t*)(v1);                                       // 0x0055b604: lw $v0, 0($v1)
    v0 = v0 | 0x10;                                             // 0x0055b608: ori $v0, $v0, 0x10
    *(uint32_t*)(v1) = v0;                                      // 0x0055b60c: sw $v0, 0($v1)
    g_006411e4 = a2;  // Global at 0x006411e4                   // 0x0055b610: sh $a2, 0x11e4($at)
    at = 0x64 << 16;                                            // 0x0055b614: lui $at, 0x64
    g_006411f9 = a1;  // Global at 0x006411f9                   // 0x0055b618: sb $a1, 0x11f9($at)
    a0 = 0x1e;                                                  // 0x0055b61c: addiu $a0, $zero, 0x1e
label_0x55b620:
    func_005578f0();  // 5578f0                                 // 0x0055b620: jal 0x5578f0
    /* nop */                                                   // 0x0055b624: nop 
    ra = *(int64_t*)(sp);                                       // 0x0055b628: ld $ra, 0($sp)
    return;                                                     // 0x0055b62c: jr $ra
    sp = sp + 0x20;                                             // 0x0055b630: addiu $sp, $sp, 0x20
}