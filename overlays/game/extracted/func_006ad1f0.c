void func_006ad1f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ad1f0: addiu $sp, $sp, -0x20
    a2 = 3;                                                     // 0x006ad1f4: addiu $a2, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ad1f8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ad1fc: sq $s0, 0($sp)
    FPU_F12 = *(float*)((a0) + 0xbe4);  // Load float           // 0x006ad200: lwc1 $f12, 0xbe4($a0)
    a1 = *(int32_t*)((a0) + 0xca8);                             // 0x006ad204: lw $a1, 0xca8($a0)
    FPU_F13 = *(float*)((a0) + 0xbe8);  // Load float           // 0x006ad208: lwc1 $f13, 0xbe8($a0)
    func_006129c0();  // 6129c0                                 // 0x006ad20c: jal 0x6129c0
    s0 = a0;                                                    // 0x006ad210: move $s0, $a0
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006ad214: lbu $v1, 9($s0)
    v0 = (v1 < 3) ? 1 : 0;                                      // 0x006ad218: slti $v0, $v1, 3
    if (v0 != 0) goto label_0x6ad234;                           // 0x006ad21c: bnez $v0, 0x6ad234
    at = (v1 < 7) ? 1 : 0;                                      // 0x006ad220: slti $at, $v1, 7
    if (at == 0) goto label_0x6ad234;                           // 0x006ad224: beqz $at, 0x6ad234
    a0 = s0;                                                    // 0x006ad228: move $a0, $s0
    func_00612150();  // 612150                                 // 0x006ad22c: jal 0x612150
    a1 = 0xfa;                                                  // 0x006ad230: addiu $a1, $zero, 0xfa
label_0x6ad234:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006ad234: lbu $v1, 9($s0)
    v0 = 0x74 << 16;                                            // 0x006ad238: lui $v0, 0x74
    v0 = 0x0073e050;  // v0 + -0x1fb0                           // 0x006ad23c: addiu $v0, $v0, -0x1fb0
    v1 = v1 << 2;                                               // 0x006ad240: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006ad244: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006ad248: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006ad24c: jalr $v0
    a0 = s0;                                                    // 0x006ad250: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ad254: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ad258: lq $s0, 0($sp)
    return;                                                     // 0x006ad25c: jr $ra
    sp = sp + 0x20;                                             // 0x006ad260: addiu $sp, $sp, 0x20
}