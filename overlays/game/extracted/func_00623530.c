/** @category game/entity @status complete @author caprado */
void func_00623530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00623530: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00623534: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00623538: sq $s0, 0($sp)
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x0062353c: lw $v0, 0xbb8($a0)
    v0 = v0 & 0x28;                                             // 0x00623540: andi $v0, $v0, 0x28
    if (v0 == 0) goto label_0x623554;                           // 0x00623544: beqz $v0, 0x623554
    s0 = a0;                                                    // 0x00623548: move $s0, $a0
    goto label_0x6235a8;                                        // 0x0062354c: b 0x6235a8
    v0 = 0;                                                     // 0x00623550: move $v0, $zero
label_0x623554:
    a1 = *(uint8_t*)((s0) + 0xc8c);                             // 0x00623554: lbu $a1, 0xc8c($s0)
    if (a1 == 0) goto label_0x6235a8;                           // 0x00623558: beqz $a1, 0x6235a8
    v0 = 0;                                                     // 0x0062355c: move $v0, $zero
    func_00557010();  // 557010                                 // 0x00623560: jal 0x557010
    /* nop */                                                   // 0x00623564: nop 
    if (v0 == 0) goto label_0x6235a4;                           // 0x00623568: beqz $v0, 0x6235a4
    /* nop */                                                   // 0x0062356c: nop 
    v0 = *(int32_t*)((s0) + 0xf88);                             // 0x00623570: lw $v0, 0xf88($s0)
    v0 = v0 & 0x800;                                            // 0x00623574: andi $v0, $v0, 0x800
    if (v0 == 0) goto label_0x6235a4;                           // 0x00623578: beqz $v0, 0x6235a4
    v1 = 1;                                                     // 0x0062357c: addiu $v1, $zero, 1
    v0 = 0x38;                                                  // 0x00623580: addiu $v0, $zero, 0x38
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00623584: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00623588: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0062358c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00623590: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00623594: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00623598: sb $zero, 0xb($s0)
    goto label_0x6235a8;                                        // 0x0062359c: b 0x6235a8
    v0 = 1;                                                     // 0x006235a0: addiu $v0, $zero, 1
label_0x6235a4:
    v0 = 0;                                                     // 0x006235a4: move $v0, $zero
label_0x6235a8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006235a8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006235ac: lq $s0, 0($sp)
    return;                                                     // 0x006235b0: jr $ra
    sp = sp + 0x20;                                             // 0x006235b4: addiu $sp, $sp, 0x20
}