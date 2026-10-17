void func_006c9510() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c9510: addiu $sp, $sp, -0x30
    v0 = a0;                                                    // 0x006c9514: move $v0, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006c9518: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c951c: sd $s1, 0x10($sp)
    s0 = a1;                                                    // 0x006c9520: move $s0, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c9524: sd $ra, 0x20($sp)
    a1 = a2;                                                    // 0x006c9528: move $a1, $a2
    *(uint8_t*)(s0) = 0;                                        // 0x006c952c: sb $zero, 0($s0)
    a0 = s0;                                                    // 0x006c9530: move $a0, $s0
    s1 = 0;                                                     // 0x006c9534: move $s1, $zero
    func_001051d0();  // 1051d0                                 // 0x006c9538: jal 0x1051d0
    a2 = *(int32_t*)((v0) + 0x20);                              // 0x006c953c: lw $a2, 0x20($v0)
    v1 = *(int8_t*)(s0);                                        // 0x006c9540: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x6c955c;                           // 0x006c9544: beqz $v1, 0x6c955c
    v0 = s1;                                                    // 0x006c9548: move $v0, $s1
    func_0010ae00();  // 10ae00                                 // 0x006c954c: jal 0x10ae00
    a0 = s0;                                                    // 0x006c9550: move $a0, $s0
    s1 = v0;                                                    // 0x006c9554: move $s1, $v0
    v0 = s1;                                                    // 0x006c9558: move $v0, $s1
label_0x6c955c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c955c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c9560: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c9564: ld $s0, 0($sp)
    return;                                                     // 0x006c9568: jr $ra
    sp = sp + 0x30;                                             // 0x006c956c: addiu $sp, $sp, 0x30
}