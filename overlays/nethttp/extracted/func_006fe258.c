void func_006fe258() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006fe258: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fe25c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006fe260: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006fe264: move $s1, $a1
    s0 = a0;                                                    // 0x006fe268: move $s0, $a0
    if (s0 == 0) goto label_0x6fe27c;                           // 0x006fe26c: beqz $s0, 0x6fe27c
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006fe270: sd $ra, 0x20($sp)
    if (s1 != 0) goto label_0x6fe29c;                           // 0x006fe274: bnez $s1, 0x6fe29c
    /* nop */                                                   // 0x006fe278: nop 
label_0x6fe27c:
    a0 = 0xb;                                                   // 0x006fe27c: addiu $a0, $zero, 0xb
    a1 = 0xe5;                                                  // 0x006fe280: addiu $a1, $zero, 0xe5
    a2 = 0x23;                                                  // 0x006fe284: addiu $a2, $zero, 0x23
    a3 = 0;                                                     // 0x006fe288: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006fe28c: jal 0x6d3230
    t0 = 0;                                                     // 0x006fe290: move $t0, $zero
    goto label_0x6fe2b4;                                        // 0x006fe294: b 0x6fe2b4
    v0 = 0;                                                     // 0x006fe298: move $v0, $zero
label_0x6fe29c:
    func_006be7e8();  // 6be7e8                                 // 0x006fe29c: jal 0x6be7e8
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006fe2a0: lw $a0, 4($s0)
    func_006d8878();  // 6d8878                                 // 0x006fe2a4: jal 0x6d8878
    a0 = s1;                                                    // 0x006fe2a8: move $a0, $s1
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006fe2ac: sw $v0, 4($s0)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006fe2b0: sltu $v0, $zero, $v0
label_0x6fe2b4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006fe2b4: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fe2b8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fe2bc: ld $s0, 0($sp)
    return;                                                     // 0x006fe2c0: jr $ra
    sp = sp + 0x30;                                             // 0x006fe2c4: addiu $sp, $sp, 0x30
}