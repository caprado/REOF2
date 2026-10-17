void func_005598f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005598f0: addiu $sp, $sp, -0x30
    a2 = a1;                                                    // 0x005598f4: move $a2, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005598f8: sd $ra, 0x20($sp)
    a1 = 0;                                                     // 0x005598fc: move $a1, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00559900: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x00559904: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00559908: sq $s0, 0($sp)
    func_005579b0();  // 5579b0                                 // 0x0055990c: jal 0x5579b0
    a0 = 1;                                                     // 0x00559910: addiu $a0, $zero, 1
    s0 = v0;                                                    // 0x00559914: move $s0, $v0
    v0 = -1;                                                    // 0x00559918: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x55995c;                          // 0x0055991c: beq $s0, $v0, 0x55995c
    a0 = 0;                                                     // 0x00559920: move $a0, $zero
    func_0055dd10();  // 55dd10                                 // 0x00559924: jal 0x55dd10
    a1 = s1;                                                    // 0x00559928: move $a1, $s1
    a1 = s1;                                                    // 0x0055992c: move $a1, $s1
    a0 = 0;                                                     // 0x00559930: move $a0, $zero
    func_00559110();  // 559110                                 // 0x00559934: jal 0x559110
    a2 = v0 & 0xffff;                                           // 0x00559938: andi $a2, $v0, 0xffff
    v0 = s0 << 3;                                               // 0x0055993c: sll $v0, $s0, 3
    v1 = 0x63 << 16;                                            // 0x00559940: lui $v1, 0x63
    a0 = v0 - s0;                                               // 0x00559944: subu $a0, $v0, $s0
    v1 = 0x00637cee;  // v1 + 0x7cee                            // 0x00559948: addiu $v1, $v1, 0x7cee
    a0 = a0 << 2;                                               // 0x0055994c: sll $a0, $a0, 2
    v0 = s0;                                                    // 0x00559950: move $v0, $s0
    v1 = v1 + a0;                                               // 0x00559954: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = a2;                                      // 0x00559958: sh $a2, 0($v1)
label_0x55995c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055995c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00559960: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00559964: lq $s0, 0($sp)
    return;                                                     // 0x00559968: jr $ra
    sp = sp + 0x30;                                             // 0x0055996c: addiu $sp, $sp, 0x30
}