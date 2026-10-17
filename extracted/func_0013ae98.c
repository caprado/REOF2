void func_0013ae98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0013ae98: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0013ae9c: sd $s3, 0x18($sp)
    s3 = 0x20 << 16;                                            // 0x0013aea0: lui $s3, 0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0013aea4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0013aea8: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0013aeac: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0013aeb0: sd $ra, 0x20($sp)
    func_00141e50();  // 141e50                                 // 0x0013aeb4: jal 0x141e50
    a0 = 0x00204084;  // s3 + 0x4084                            // 0x0013aeb8: addiu $a0, $s3, 0x4084
    if (v0 == 0) goto label_0x13aef4;                           // 0x0013aebc: beqz $v0, 0x13aef4
    v0 = 0x20 << 16;                                            // 0x0013aec0: lui $v0, 0x20
    s2 = 1;                                                     // 0x0013aec4: addiu $s2, $zero, 1
    s0 = 0x002040f0;  // v0 + 0x40f0                            // 0x0013aec8: addiu $s0, $v0, 0x40f0
    s1 = 0xc;                                                   // 0x0013aecc: addiu $s1, $zero, 0xc
label_0x13aed0:
    v0 = *(int8_t*)(s0);                                        // 0x0013aed0: lb $v0, 0($s0)
    if (v0 != s2) { s1 = s1 + -1; goto label_0x13aee8; }        // 0x0013aed4: bnel $v0, $s2, 0x13aee8
    /* (delay slot executed only when the branch above is taken) */  // 0x0013aed8: addiu $s1, $s1, -1
    func_0013add0();  // 13add0                                 // 0x0013aedc: jal 0x13add0
    a0 = s0;                                                    // 0x0013aee0: move $a0, $s0
    s1 = s1 + -1;                                               // 0x0013aee4: addiu $s1, $s1, -1
label_0x13aee8:
    if (s1 >= 0) goto label_0x13aed0;                           // 0x0013aee8: bgez $s1, 0x13aed0
    s0 = s0 + 0x30;                                             // 0x0013aeec: addiu $s0, $s0, 0x30
    *(uint32_t*)((s3) + 0x4084) = 0;                            // 0x0013aef0: sw $zero, 0x4084($s3)
label_0x13aef4:
    s0 = *(int64_t*)(sp);                                       // 0x0013aef4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0013aef8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0013aefc: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0013af00: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0013af04: ld $ra, 0x20($sp)
    return;                                                     // 0x0013af08: jr $ra
    sp = sp + 0x30;                                             // 0x0013af0c: addiu $sp, $sp, 0x30
}