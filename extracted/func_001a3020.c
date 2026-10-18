/** @category graphics/render @status complete @author caprado */
void func_001a3020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x001a3020: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001a3024: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001a3028: sq $s1, 0x10($sp)
    s1 = a1;                                                    // 0x001a302c: move $s1, $a1
    func_001a31d0();  // 1a31d0                                 // 0x001a3030: jal 0x1a31d0
    *(vec128_t*)(sp) = s0;                                      // 0x001a3034: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x001a3038: move $s0, $v0
    a1 = 0xa;                                                   // 0x001a303c: addiu $a1, $zero, 0xa
    func_001a31e0();  // 1a31e0                                 // 0x001a3040: jal 0x1a31e0
    a0 = s0;                                                    // 0x001a3044: move $a0, $s0
    if (v0 == 0) goto label_0x1a3058;                           // 0x001a3048: beqz $v0, 0x1a3058
    a0 = s0;                                                    // 0x001a304c: move $a0, $s0
    goto label_0x1a30a8;                                        // 0x001a3050: b 0x1a30a8
    v0 = 0;                                                     // 0x001a3054: move $v0, $zero
label_0x1a3058:
    a1 = 0xa;                                                   // 0x001a3058: addiu $a1, $zero, 0xa
    func_001a3230();  // 1a3230                                 // 0x001a305c: jal 0x1a3230
    a2 = 0;                                                     // 0x001a3060: move $a2, $zero
    if (v0 != 0) goto label_0x1a3074;                           // 0x001a3064: bnez $v0, 0x1a3074
    /* nop */                                                   // 0x001a3068: nop 
    goto label_0x1a30a8;                                        // 0x001a306c: b 0x1a30a8
    v0 = 0;                                                     // 0x001a3070: move $v0, $zero
label_0x1a3074:
    v1 = *(int32_t*)((v0) + 4);                                 // 0x001a3074: lw $v1, 4($v0)
    at = ((unsigned)v1 < (unsigned)s1) ? 1 : 0;                 // 0x001a3078: sltu $at, $v1, $s1
    if (at == 0) goto label_0x1a308c;                           // 0x001a307c: beqz $at, 0x1a308c
    a2 = s1;                                                    // 0x001a3080: move $a2, $s1
    goto label_0x1a30a8;                                        // 0x001a3084: b 0x1a30a8
    v0 = 0;                                                     // 0x001a3088: move $v0, $zero
label_0x1a308c:
    a0 = v0;                                                    // 0x001a308c: move $a0, $v0
    func_001a3230();  // 1a3230                                 // 0x001a3090: jal 0x1a3230
    a1 = -1;                                                    // 0x001a3094: addiu $a1, $zero, -1
    if (v0 != 0) goto label_0x1a30a8;                           // 0x001a3098: bnez $v0, 0x1a30a8
    /* nop */                                                   // 0x001a309c: nop 
    goto label_0x1a30a8;                                        // 0x001a30a0: b 0x1a30a8
    v0 = 0;                                                     // 0x001a30a4: move $v0, $zero
label_0x1a30a8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001a30a8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001a30ac: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001a30b0: lq $s0, 0($sp)
    return;                                                     // 0x001a30b4: jr $ra
    sp = sp + 0x30;                                             // 0x001a30b8: addiu $sp, $sp, 0x30
}