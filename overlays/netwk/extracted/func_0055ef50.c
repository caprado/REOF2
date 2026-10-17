void func_0055ef50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0055ef50: addiu $sp, $sp, -0x30
    at = 0x64 << 16;                                            // 0x0055ef54: lui $at, 0x64
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055ef58: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055ef5c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055ef60: sq $s0, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055ef64: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55efb8;                           // 0x0055ef68: bnez $v0, 0x55efb8
    a0 = 0x21;                                                  // 0x0055ef6c: addiu $a0, $zero, 0x21
    at = 0x64 << 16;                                            // 0x0055ef70: lui $at, 0x64
    v0 = 0x63 << 16;                                            // 0x0055ef74: lui $v0, 0x63
    s1 = g_0063c55e;  // Global at 0x0063c55e                   // 0x0055ef78: lbu $s1, -0x3aa2($at)
    a1 = 0x67 << 16;                                            // 0x0055ef7c: lui $a1, 0x67
    v1 = 0x164;                                                 // 0x0055ef80: addiu $v1, $zero, 0x164
    v0 = 0x00637cc0;  // v0 + 0x7cc0                            // 0x0055ef84: addiu $v0, $v0, 0x7cc0
    a1 = 0x00671c50;  // a1 + 0x1c50                            // 0x0055ef88: addiu $a1, $a1, 0x1c50
    a0 = s1 + -1;                                               // 0x0055ef8c: addiu $a0, $s1, -1
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x0055ef90: mult $v1, $a0, $v1
    s0 = v0 + v1;                                               // 0x0055ef94: addu $s0, $v0, $v1
    func_005582f0();  // 5582f0                                 // 0x0055ef98: jal 0x5582f0
    a0 = s0 + 0x6b7c;                                           // 0x0055ef9c: addiu $a0, $s0, 0x6b7c
    a0 = s0 + 0x6b7e;                                           // 0x0055efa0: addiu $a0, $s0, 0x6b7e
    func_005582f0();  // 5582f0                                 // 0x0055efa4: jal 0x5582f0
    a1 = v0;                                                    // 0x0055efa8: move $a1, $v0
    at = 0x64 << 16;                                            // 0x0055efac: lui $at, 0x64
    g_006411e4 = s1;  // Global at 0x006411e4                   // 0x0055efb0: sh $s1, 0x11e4($at)
    a0 = 0x21;                                                  // 0x0055efb4: addiu $a0, $zero, 0x21
label_0x55efb8:
    func_005578f0();  // 5578f0                                 // 0x0055efb8: jal 0x5578f0
    /* nop */                                                   // 0x0055efbc: nop 
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055efc0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055efc4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055efc8: lq $s0, 0($sp)
    return;                                                     // 0x0055efcc: jr $ra
    sp = sp + 0x30;                                             // 0x0055efd0: addiu $sp, $sp, 0x30
}