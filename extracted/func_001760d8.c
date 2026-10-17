void func_001760d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x001760d8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x001760dc: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x001760e0: move $s1, $a0
    a0 = sp;                                                    // 0x001760e4: move $a0, $sp
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x001760e8: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x001760ec: sd $s2, 0x20($sp)
    s2 = a1;                                                    // 0x001760f0: move $s2, $a1
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x001760f4: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x001760f8: sd $ra, 0x30($sp)
    func_00169b88();  // 169b88                                 // 0x001760fc: jal 0x169b88
    s3 = a2;                                                    // 0x00176100: move $s3, $a2
    a0 = s1;                                                    // 0x00176104: move $a0, $s1
    func_001752e8();  // 1752e8                                 // 0x00176108: jal 0x1752e8
    a1 = 0xf;                                                   // 0x0017610c: addiu $a1, $zero, 0xf
    a0 = s1;                                                    // 0x00176110: move $a0, $s1
    v0 = v0 << 2;                                               // 0x00176114: sll $v0, $v0, 2
    s0 = s1 + 0xcc0;                                            // 0x00176118: addiu $s0, $s1, 0xcc0
    s0 = s0 + v0;                                               // 0x0017611c: addu $s0, $s0, $v0
    a1 = s2;                                                    // 0x00176120: move $a1, $s2
    v0 = *(int32_t*)(s0);                                       // 0x00176124: lw $v0, 0($s0)
    if (v0 != 0) goto label_0x176138;                           // 0x00176128: bnez $v0, 0x176138
    a2 = s3;                                                    // 0x0017612c: move $a2, $s3
    v0 = 0x17 << 16;                                            // 0x00176130: lui $v0, 0x17
    v0 = 0x00176170;  // v0 + 0x6170                            // 0x00176134: addiu $v0, $v0, 0x6170
label_0x176138:
    /* call function at address in v0 */                        // 0x00176138: jalr $v0
    /* nop */                                                   // 0x0017613c: nop 
    a0 = sp;                                                    // 0x00176140: move $a0, $sp
    func_00169ba0();  // 169ba0                                 // 0x00176144: jal 0x169ba0
    s0 = v0;                                                    // 0x00176148: move $s0, $v0
    v0 = s0;                                                    // 0x0017614c: move $v0, $s0
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00176150: ld $s1, 0x18($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00176154: ld $s0, 0x10($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00176158: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0017615c: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00176160: ld $ra, 0x30($sp)
    return;                                                     // 0x00176164: jr $ra
    sp = sp + 0x40;                                             // 0x00176168: addiu $sp, $sp, 0x40
}