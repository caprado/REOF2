void func_00160c48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x00160c48: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0x98) = s1;                             // 0x00160c4c: sd $s1, 0x98($sp)
    s1 = a0;                                                    // 0x00160c50: move $s1, $a0
    *(uint64_t*)((sp) + 0xa0) = s2;                             // 0x00160c54: sd $s2, 0xa0($sp)
    s2 = a1;                                                    // 0x00160c58: move $s2, $a1
    *(uint64_t*)((sp) + 0xa8) = s3;                             // 0x00160c5c: sd $s3, 0xa8($sp)
    *(uint64_t*)((sp) + 0x90) = s0;                             // 0x00160c60: sd $s0, 0x90($sp)
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x00160c64: sd $ra, 0xb0($sp)
    func_0015fc80();  // 15fc80                                 // 0x00160c68: jal 0x15fc80
    s3 = a2;                                                    // 0x00160c6c: move $s3, $a2
    if (v0 != 0) { v0 = *(int32_t*)(s2); goto label_0x160c90; } // 0x00160c70: bnezl $v0, 0x160c90
    /* (delay slot executed only when the branch above is taken) */  // 0x00160c74: lw $v0, 0($s2)
    a0 = 0x23 << 16;                                            // 0x00160c78: lui $a0, 0x23
    func_00163410();  // 163410                                 // 0x00160c7c: jal 0x163410
    a0 = 0x002281c0;  // a0 + -0x7e40                           // 0x00160c80: addiu $a0, $a0, -0x7e40
    goto label_0x160cd8;                                        // 0x00160c84: b 0x160cd8
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x00160c88: ld $s0, 0x90($sp)
    /* nop */                                                   // 0x00160c8c: nop 
label_0x160c90:
    if (v0 != 0) goto label_0x160ca8;                           // 0x00160c90: bnez $v0, 0x160ca8
    a0 = 0x23 << 16;                                            // 0x00160c94: lui $a0, 0x23
    func_00163410();  // 163410                                 // 0x00160c98: jal 0x163410
    a0 = 0x002281f8;  // a0 + -0x7e08                           // 0x00160c9c: addiu $a0, $a0, -0x7e08
    goto label_0x160cd8;                                        // 0x00160ca0: b 0x160cd8
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x00160ca4: ld $s0, 0x90($sp)
label_0x160ca8:
    func_00160850();  // 160850                                 // 0x00160ca8: jal 0x160850
    a0 = s1;                                                    // 0x00160cac: move $a0, $s1
    a0 = s1;                                                    // 0x00160cb0: move $a0, $s1
    a1 = s2;                                                    // 0x00160cb4: move $a1, $s2
    a2 = sp;                                                    // 0x00160cb8: move $a2, $sp
    func_00160878();  // 160878                                 // 0x00160cbc: jal 0x160878
    s0 = v0;                                                    // 0x00160cc0: move $s0, $v0
    a1 = sp;                                                    // 0x00160cc4: move $a1, $sp
    a0 = s0;                                                    // 0x00160cc8: move $a0, $s0
    func_0017a4d8();  // 17a4d8                                 // 0x00160ccc: jal 0x17a4d8
    a2 = s3;                                                    // 0x00160cd0: move $a2, $s3
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x00160cd4: ld $s0, 0x90($sp)
label_0x160cd8:
    s1 = *(int64_t*)((sp) + 0x98);                              // 0x00160cd8: ld $s1, 0x98($sp)
    s2 = *(int64_t*)((sp) + 0xa0);                              // 0x00160cdc: ld $s2, 0xa0($sp)
    s3 = *(int64_t*)((sp) + 0xa8);                              // 0x00160ce0: ld $s3, 0xa8($sp)
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x00160ce4: ld $ra, 0xb0($sp)
    return;                                                     // 0x00160ce8: jr $ra
    sp = sp + 0xc0;                                             // 0x00160cec: addiu $sp, $sp, 0xc0
}