void func_006fbfb8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006fbfb8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006fbfbc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fbfc0: sd $ra, 0x10($sp)
    func_006def58();  // 6def58                                 // 0x006fbfc4: jal 0x6def58
    a0 = 0x34;                                                  // 0x006fbfc8: addiu $a0, $zero, 0x34
    s0 = v0;                                                    // 0x006fbfcc: move $s0, $v0
    if (s0 != 0) goto label_0x6fbff4;                           // 0x006fbfd0: bnez $s0, 0x6fbff4
    v0 = s0;                                                    // 0x006fbfd4: move $v0, $s0
    a0 = 0xb;                                                   // 0x006fbfd8: addiu $a0, $zero, 0xb
    a1 = 0xea;                                                  // 0x006fbfdc: addiu $a1, $zero, 0xea
    a2 = 0x21;                                                  // 0x006fbfe0: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006fbfe4: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006fbfe8: jal 0x6d3230
    t0 = 0;                                                     // 0x006fbfec: move $t0, $zero
    v0 = s0;                                                    // 0x006fbff0: move $v0, $s0
label_0x6fbff4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fbff4: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fbff8: ld $s0, 0($sp)
    return;                                                     // 0x006fbffc: jr $ra
    sp = sp + 0x20;                                             // 0x006fc000: addiu $sp, $sp, 0x20
}