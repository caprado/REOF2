void func_005860e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005860e0: addiu $sp, $sp, -0x20
    v0 = -0xa;                                                  // 0x005860e4: addiu $v0, $zero, -0xa
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005860e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005860ec: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005860f0: move $s0, $a0
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005860f4: lw $a0, -0x5d74($gp)
    v1 = *(int8_t*)((a0) + 0x186);                              // 0x005860f8: lb $v1, 0x186($a0)
    if (v1 != v0) goto label_0x586128;                          // 0x005860fc: bne $v1, $v0, 0x586128
    v0 = 1;                                                     // 0x00586100: addiu $v0, $zero, 1
    at = 1 << 16;                                               // 0x00586104: lui $at, 1
    v0 = *(uint16_t*)((a0) + 0x182);                            // 0x00586108: lhu $v0, 0x182($a0)
    at = a0 + at;                                               // 0x0058610c: addu $at, $a0, $at
    v1 = *(uint16_t*)((at) + -0x2740);                          // 0x00586110: lhu $v1, -0x2740($at)
    at = (v0 < v1) ? 1 : 0;                                     // 0x00586114: slt $at, $v0, $v1
    if (at == 0) goto label_0x586160;                           // 0x00586118: beqz $at, 0x586160
    a1 = a0 + 0x182;                                            // 0x0058611c: addiu $a1, $a0, 0x182
    goto label_0x586160;                                        // 0x00586120: b 0x586160
    *(uint16_t*)(a1) = v1;                                      // 0x00586124: sh $v1, 0($a1)
label_0x586128:
    if (v1 != v0) goto label_0x586160;                          // 0x00586128: bne $v1, $v0, 0x586160
    at = 1 << 16;                                               // 0x0058612c: lui $at, 1
    v0 = *(int32_t*)(s0);                                       // 0x00586130: lw $v0, 0($s0)
    at = a0 + at;                                               // 0x00586134: addu $at, $a0, $at
    v1 = *(uint16_t*)((at) + -0x2740);                          // 0x00586138: lhu $v1, -0x2740($at)
    *(uint16_t*)(v0) = v1;                                      // 0x0058613c: sh $v1, 0($v0)
    v0 = *(int32_t*)(s0);                                       // 0x00586140: lw $v0, 0($s0)
    v1 = v0 + 2;                                                // 0x00586144: addiu $v1, $v0, 2
    v0 = *(uint16_t*)((v0) + 2);                                // 0x00586148: lhu $v0, 2($v0)
    if (v0 != 0) goto label_0x586160;                           // 0x0058614c: bnez $v0, 0x586160
    /* nop */                                                   // 0x00586150: nop 
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586154: lw $v0, -0x5d74($gp)
    v0 = *(uint8_t*)((v0) + 0x180);                             // 0x00586158: lbu $v0, 0x180($v0)
    *(uint16_t*)(v1) = v0;                                      // 0x0058615c: sh $v0, 0($v1)
label_0x586160:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586160: lw $v0, -0x5d74($gp)
    at = 0 | 0xd8bc;                                            // 0x00586164: ori $at, $zero, 0xd8bc
    a1 = s0;                                                    // 0x00586168: move $a1, $s0
    func_00584a00();  // 584a00                                 // 0x0058616c: jal 0x584a00
    a0 = v0 + at;                                               // 0x00586170: addu $a0, $v0, $at
    func_005847a0();  // 5847a0                                 // 0x00586174: jal 0x5847a0
    a0 = s0;                                                    // 0x00586178: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058617c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00586180: lq $s0, 0($sp)
    return;                                                     // 0x00586184: jr $ra
    sp = sp + 0x20;                                             // 0x00586188: addiu $sp, $sp, 0x20
}