void func_0055af60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0055af60: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0055af64: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055af68: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055af6c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0055af70: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0055af74: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 4);                                  // 0x0055af78: lb $v1, 4($a0)
    if (v1 == 0) goto label_0x55af8c;                           // 0x0055af7c: beqz $v1, 0x55af8c
    s1 = s2 + 0x60;                                             // 0x0055af80: addiu $s1, $s2, 0x60
    goto label_0x55afe0;                                        // 0x0055af84: b 0x55afe0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0055af88: ld $ra, 0x30($sp)
label_0x55af8c:
    a1 = 0x71 << 16;                                            // 0x0055af8c: lui $a1, 0x71
    func_00545910();  // 545910                                 // 0x0055af90: jal 0x545910
    a1 = 0x0070ae60;  // a1 + -0x51a0                           // 0x0055af94: addiu $a1, $a1, -0x51a0
    if (v0 == 0) goto label_0x55afac;                           // 0x0055af98: beqz $v0, 0x55afac
    s0 = v0;                                                    // 0x0055af9c: move $s0, $v0
    func_00550790();  // 550790                                 // 0x0055afa0: jal 0x550790
    a0 = *(uint8_t*)((s1) + 0xc);                               // 0x0055afa4: lbu $a0, 0xc($s1)
    *(uint8_t*)((s0) + 6) = v0;                                 // 0x0055afa8: sb $v0, 6($s0)
label_0x55afac:
    func_0058e1a0();  // 58e1a0                                 // 0x0055afac: jal 0x58e1a0
    a0 = s2;                                                    // 0x0055afb0: move $a0, $s2
    at = 0x49 << 16;                                            // 0x0055afb4: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x0055afb8: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x0055afbc: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0055afc0: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x0055afc4: move $a1, $zero
    v1 = a0 << 4;                                               // 0x0055afc8: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0055afcc: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0055afd0: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x0055afd4: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x0055afd8: addu $a0, $v0, $v1
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0055afdc: ld $ra, 0x30($sp)
label_0x55afe0:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055afe0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055afe4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055afe8: lq $s0, 0($sp)
    return;                                                     // 0x0055afec: jr $ra
    sp = sp + 0x40;                                             // 0x0055aff0: addiu $sp, $sp, 0x40
}