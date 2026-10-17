void func_006e7250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006e7250: addiu $sp, $sp, -0x80
    v0 = 0x75 << 16;                                            // 0x006e7254: lui $v0, 0x75
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006e7258: sd $ra, 0x30($sp)
    v0 = 0x0074e570;  // v0 + -0x1a90                           // 0x006e725c: addiu $v0, $v0, -0x1a90
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006e7260: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e7264: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006e7268: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x006e726c: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0x60);                              // 0x006e7270: lw $v1, 0x60($a0)
    v1 = v1 << 2;                                               // 0x006e7274: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006e7278: addu $v0, $v0, $v1
    s1 = *(int32_t*)(v0);                                       // 0x006e727c: lw $s1, 0($v0)
    func_0018fba0();  // 18fba0                                 // 0x006e7280: jal 0x18fba0
    a0 = sp + 0x40;                                             // 0x006e7284: addiu $a0, $sp, 0x40
    goto label_0x6e72b0;                                        // 0x006e7288: b 0x6e72b0
    s0 = 0;                                                     // 0x006e728c: move $s0, $zero
label_0x6e7290:
    a0 = 0;                                                     // 0x006e7290: move $a0, $zero
    v0 = v0 + s0;                                               // 0x006e7294: addu $v0, $v0, $s0
    a1 = sp + 0x40;                                             // 0x006e7298: addiu $a1, $sp, 0x40
    v0 = v0 << 2;                                               // 0x006e729c: sll $v0, $v0, 2
    a3 = 5;                                                     // 0x006e72a0: addiu $a3, $zero, 5
    func_005521c0();  // 5521c0                                 // 0x006e72a4: jal 0x5521c0
    a2 = s1 + v0;                                               // 0x006e72a8: addu $a2, $s1, $v0
    s0 = s0 + 1;                                                // 0x006e72ac: addiu $s0, $s0, 1
label_0x6e72b0:
    v1 = *(int32_t*)((s2) + 0x60);                              // 0x006e72b0: lw $v1, 0x60($s2)
    v0 = 0x0024a3e0;  // gp-0x6d10                              // 0x006e72b4: addiu $v0, $gp, -0x6d10
    v0 = v0 + v1;                                               // 0x006e72b8: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x006e72bc: lbu $v0, 0($v0)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x006e72c0: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x6e7290;                           // 0x006e72c4: bnez $v0, 0x6e7290
    v0 = s0 << 1;                                               // 0x006e72c8: sll $v0, $s0, 1
    func_0058e1a0();  // 58e1a0                                 // 0x006e72cc: jal 0x58e1a0
    a0 = s2;                                                    // 0x006e72d0: move $a0, $s2
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e72d4: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006e72d8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e72dc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e72e0: lq $s0, 0($sp)
    return;                                                     // 0x006e72e4: jr $ra
    sp = sp + 0x80;                                             // 0x006e72e8: addiu $sp, $sp, 0x80
}