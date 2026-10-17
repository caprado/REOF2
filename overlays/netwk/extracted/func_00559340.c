void func_00559340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00559340: addiu $sp, $sp, -0x30
    a2 = a1;                                                    // 0x00559344: move $a2, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00559348: sd $ra, 0x20($sp)
    a1 = 0;                                                     // 0x0055934c: move $a1, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00559350: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x00559354: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00559358: sq $s0, 0($sp)
    func_005579b0();  // 5579b0                                 // 0x0055935c: jal 0x5579b0
    a0 = 1;                                                     // 0x00559360: addiu $a0, $zero, 1
    s0 = v0;                                                    // 0x00559364: move $s0, $v0
    v0 = -1;                                                    // 0x00559368: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x55939c;                          // 0x0055936c: beq $s0, $v0, 0x55939c
    a1 = s1;                                                    // 0x00559370: move $a1, $s1
    func_0055da10();  // 55da10                                 // 0x00559374: jal 0x55da10
    a0 = 0;                                                     // 0x00559378: move $a0, $zero
    a0 = s0 << 3;                                               // 0x0055937c: sll $a0, $s0, 3
    v1 = 0x63 << 16;                                            // 0x00559380: lui $v1, 0x63
    a0 = a0 - s0;                                               // 0x00559384: subu $a0, $a0, $s0
    v1 = 0x00637cee;  // v1 + 0x7cee                            // 0x00559388: addiu $v1, $v1, 0x7cee
    a0 = a0 << 2;                                               // 0x0055938c: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00559390: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = v0;                                      // 0x00559394: sh $v0, 0($v1)
    v0 = s0;                                                    // 0x00559398: move $v0, $s0
label_0x55939c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055939c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005593a0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005593a4: lq $s0, 0($sp)
    return;                                                     // 0x005593a8: jr $ra
    sp = sp + 0x30;                                             // 0x005593ac: addiu $sp, $sp, 0x30
}