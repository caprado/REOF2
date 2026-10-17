void func_0063ef80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0063ef80: addiu $sp, $sp, -0x20
    v0 = 1 << 16;                                               // 0x0063ef84: lui $v0, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0063ef88: sd $ra, 0x10($sp)
    v0 = 0x0001ffff;  // v0 | 0xffff                            // 0x0063ef8c: ori $v0, $v0, 0xffff
    *(vec128_t*)(sp) = s0;                                      // 0x0063ef90: sq $s0, 0($sp)
    at = 0x49 << 16;                                            // 0x0063ef94: lui $at, 0x49
    g_0024b164 = 0;  // Global at 0x0024b164 (gp-0x5f8c)        // 0x0063ef98: sh $zero, -0x5f8c($gp)
    *(uint32_t*)((a0) + 0x190) = v0;                            // 0x0063ef9c: sw $v0, 0x190($a0)
    *(uint32_t*)((a0) + 0x194) = 0;                             // 0x0063efa0: sw $zero, 0x194($a0)
    *(uint8_t*)((a0) + 0xc92) = 0;                              // 0x0063efa4: sb $zero, 0xc92($a0)
    *(uint16_t*)((a0) + 0xd96) = 0;                             // 0x0063efa8: sh $zero, 0xd96($a0)
    *(uint8_t*)((a0) + 0xbb6) = 0;                              // 0x0063efac: sb $zero, 0xbb6($a0)
    *(uint16_t*)((a0) + 0x546) = 0;                             // 0x0063efb0: sh $zero, 0x546($a0)
    *(uint16_t*)((a0) + 0xbf4) = 0;                             // 0x0063efb4: sh $zero, 0xbf4($a0)
    *(uint16_t*)((a0) + 0xbf6) = 0;                             // 0x0063efb8: sh $zero, 0xbf6($a0)
    v0 = g_004912c8;  // Global at 0x004912c8                   // 0x0063efbc: lb $v0, 0x12c8($at)
    if (v0 != 0) goto label_0x63efd0;                           // 0x0063efc0: bnez $v0, 0x63efd0
    s0 = a0;                                                    // 0x0063efc4: move $s0, $a0
    v0 = 1;                                                     // 0x0063efc8: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0x54f) = v0;                             // 0x0063efcc: sb $v0, 0x54f($s0)
label_0x63efd0:
    *(uint8_t*)((s0) + 0xcbd) = 0;                              // 0x0063efd0: sb $zero, 0xcbd($s0)
    func_001afb50();  // 1afb50                                 // 0x0063efd4: jal 0x1afb50
    *(uint8_t*)((s0) + 0xfbb) = 0;                              // 0x0063efd8: sb $zero, 0xfbb($s0)
    v1 = 1;                                                     // 0x0063efdc: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x63f014;                          // 0x0063efe0: bne $v0, $v1, 0x63f014
    a0 = s0;                                                    // 0x0063efe4: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0063efe8: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x63f010;                           // 0x0063efec: bnez $v0, 0x63f010
    at = 0x49 << 16;                                            // 0x0063eff0: lui $at, 0x49
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x0063eff4: lbu $v1, 3($s0)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0063eff8: lbu $v0, 0x12bd($at)
    if (v1 == v0) goto label_0x63f010;                          // 0x0063effc: beq $v1, $v0, 0x63f010
    a0 = s0 + 0xf88;                                            // 0x0063f000: addiu $a0, $s0, 0xf88
    a1 = 0;                                                     // 0x0063f004: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0063f008: jal 0x107c70
    a2 = 0x30;                                                  // 0x0063f00c: addiu $a2, $zero, 0x30
label_0x63f010:
    a0 = s0;                                                    // 0x0063f010: move $a0, $s0
label_0x63f014:
    func_00640410();  // 640410                                 // 0x0063f014: jal 0x640410
    *(uint8_t*)((s0) + 0x32) = 0;                               // 0x0063f018: sb $zero, 0x32($s0)
    func_006318e0();  // 6318e0                                 // 0x0063f01c: jal 0x6318e0
    a0 = s0;                                                    // 0x0063f020: move $a0, $s0
    func_006319e0();  // 6319e0                                 // 0x0063f024: jal 0x6319e0
    a0 = s0;                                                    // 0x0063f028: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0063f02c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063f030: lq $s0, 0($sp)
    return;                                                     // 0x0063f034: jr $ra
    sp = sp + 0x20;                                             // 0x0063f038: addiu $sp, $sp, 0x20
}